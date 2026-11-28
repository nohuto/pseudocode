/*
 * XREFs of ?_DriveHWDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801A84E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall _DriveHWDlgProc(HWND hWnd, int a2)
{
  HWND HardwarePage; // rdi
  WCHAR Buffer[128]; // [rsp+20h] [rbp-118h] BYREF

  if ( a2 == 272 )
  {
    HardwarePage = (HWND)DeviceCreateHardwarePageEx(hWnd, &unk_180682D30, 4LL);
    if ( HardwarePage )
    {
      LoadStringW(g_hinst, 0x2333u, Buffer, 128);
      SetWindowTextW(HardwarePage, Buffer);
      LoadStringW(g_hinst, 0x2354u, Buffer, 128);
      SetDlgItemTextW(HardwarePage, 1411, Buffer);
      EnableThemeDialogTexture(HardwarePage, 6u);
    }
    else
    {
      DestroyWindow(hWnd);
    }
  }
  return 0LL;
}
