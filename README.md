# SftMask/DLL Samples

C and C++/MFC sample projects for **SftMask/DLL 7.0**, a Win32 masked edit control with a dropdown calendar, a dropdown calculator, spin buttons and autocomplete, for applications written in C, C++ and MFC.

![SftMask/DLL fields with their parts labeled: caption, label, edit area, up-down buttons, dropdown button, ellipse button and error image](images/sftmask-dll.png)

**[Product page and free trial](https://softelvdm.com/Store/Product-Detail/Name/SftMask%20DLL%207%200?ProductId=3128)** · **[Documentation](https://softelvdm.com/Documentation/SftMask%20DLL%207%200)**

## What SftMask/DLL does

- Edit masks built from literal characters and input fields: digits, letters, character sets, numbers, dates and times
- Numeric fields with digit limits, fractional digits, minimum and maximum values, digit grouping and leading zeros, and a dropdown calculator opened by typing an operator
- Date and time input in the user's locale formats, with a dropdown calendar and up-down (spin) buttons
- Autocomplete from previously entered text or from real file and folder names
- A built-in caption, a label inside the edit area such as a currency symbol, input validation with an error image, formatted text while the control doesn't have the focus, and default text such as `=Today`
- Insert and overtype modes, automatic advance to the next field and the next control, clipboard support, undo and password input
- The SftMask/DLL Wizard designs and tests a masked edit control without programming and generates the C or C++/MFC code for it
- Dark mode through `SftMask_SetDarkMode` (`SFTMASK_DARKMODE_AUTO` follows the Windows light/dark setting, the default is `SFTMASK_DARKMODE_OFF`), including the calendar, calculator and autocomplete popups, Windows High Contrast, Per-Monitor v2 DPI, and UI Automation for screen readers
- C and C++ with Visual Studio, with the MFC classes supplied as source code, for 64-bit, 32-bit and ARM64 applications on Windows 10 and later
- Applications you build with SftMask/DLL ship royalty-free, with only the DLL redistributed

## Samples

| Sample | C | MFC | Shows |
| --- | --- | --- | --- |
| Calculator | [C/Calculator](C/Calculator) | [MFC/Calculator](MFC/Calculator) | Currency amount input with the dropdown calculator and the locale's currency symbol as a label |
| DataEntry | [C/DataEntry](C/DataEntry) | [MFC/DataEntry](MFC/DataEntry) | IP address input with up-down buttons, password input, a US phone number mask and a path field with file and folder autocomplete and an ellipse button |
| DateTime | [C/DateTime](C/DateTime) | [MFC/DateTime](MFC/DateTime) | Date input with a dropdown calendar, defaulting to today's date, and date and time input with up-down buttons |

The documentation's [Samples](https://softelvdm.com/Documentation/SftMask%20DLL%207%200/Topic/g_samples) topic has a page for each sample.

## Building the samples

1. Install SftMask/DLL from the [product page](https://softelvdm.com/Store/Product-Detail/Name/SftMask%20DLL%207%200?ProductId=3128); the free trial works. Setup installs the product in `C:\Program Files (x86)\Softelvdm\SftMask DLL 7.0`, where the sample projects find its `Include` and `Lib` folders, and installs the DLLs in the Windows system folder, so the samples run as built.
2. Open a sample's `.sln` file in Visual Studio 2022 or later and run it. Each project builds 32-bit (Win32) and 64-bit (x64) applications.

If the product is installed in another folder, set the `SftMaskDLLDir` environment variable to that folder, or change the default in `Directory.Build.props`.

## AI coding assistants

GitHub Copilot, Claude Code and other assistants that support remote MCP servers can search and read the SftMask/DLL documentation through `https://softelvdm.com/mcp` after you sign in once with a softelvdm.com account. The documentation is also published as [llms.txt](https://softelvdm.com/llms.txt).

## License

The sample code in this repository is available under the [MIT License](LICENSE), so you can copy it into your own applications. SftMask/DLL itself is commercial software, licensed under the [Softel vdm License Agreement](https://softelvdm.com/Purchase/License%20Agreement).
