/*
 * XREFs of ?GetWindowThemeAttributes@@YAKQEAUHWND__@@@Z
 * Callers:
 *     ?SyncWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@PEAVCWindowData@@@Z
 * Callees:
 *     <none>
 */

HANDLE __fastcall GetWindowThemeAttributes(HWND a1)
{
  if ( a1 )
  {
    return GetPropW(a1, (LPCWSTR)0xA914);
  }
  else
  {
    return 0LL;
  }
}
