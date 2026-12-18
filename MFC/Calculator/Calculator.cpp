/****************************************************************************/
/* SftMask/DLL 7.0 - Masked Edit Control for C/C++                          */
/* Copyright (C) 2026  Softel vdm, Inc. All Rights Reserved.                */
/****************************************************************************/
/* SftMask/DLL 7.0 sample. Guide: https://softelvdm.com/Vault/Softelvdm.com/llms/SftMask-DLL-7.0.txt, API reference: https://softelvdm.com/Vault/Softelvdm.com/llms/SftMask-DLL-7.0-reference.txt - see AGENTS.md. */

#include "stdafx.h"
#include "Calculator.h"

#include "MainDlg.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CSampleApp

BEGIN_MESSAGE_MAP(CSampleApp, CWinApp)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// The one and only CSampleApp object

CSampleApp theApp;

/////////////////////////////////////////////////////////////////////////////
// CSampleApp initialization

CSampleApp::CSampleApp()
{
}

BOOL CSampleApp::InitInstance()
{
    SftDarkMode_Init();                  /* Dark mode support */
    CSftMask::RegisterApp();             /* Register with SftMask/DLL */

    CMainDlg dlg;
    m_pMainWnd = &dlg;
    dlg.DoModal();

    // Since the dialog has been closed, return FALSE so that we exit the
    //  application, rather than start the application's message pump.
    return FALSE;
}

/////////////////////////////////////////////////////////////////////////////
// CSampleApp termination

int CSampleApp::ExitInstance()
{
    CSftMask::UnregisterApp();           /* Unregister from SftMask/DLL */

    return CWinApp::ExitInstance();
}
