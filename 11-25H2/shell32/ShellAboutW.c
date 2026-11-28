/*
 * XREFs of ShellAboutW @ 0x180328000
 * Callers:
 *     ShellAboutA @ 0x180327ED0 (ShellAboutA.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     SHFusionDialogBoxParam @ 0x18058BD78 (SHFusionDialogBoxParam.c)
 */

INT __stdcall ShellAboutW(HWND hWnd, LPCWSTR szApp, LPCWSTR szOtherStuff, HICON hIcon)
{
  DPI_AWARENESS_CONTEXT v8; // rdi
  LPARAM v10[10]; // [rsp+30h] [rbp-68h] BYREF

  memset_0(v10, 0, 0x48uLL);
  v10[0] = (LPARAM)hIcon;
  v10[1] = (LPARAM)szApp;
  v10[2] = (LPARAM)szOtherStuff;
  v8 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFCLL);
  LODWORD(szApp) = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x3810, hWnd, (DLGPROC)AboutDlgProc, (LPARAM)v10);
  SetThreadDpiAwarenessContext(v8);
  return (int)szApp;
}
