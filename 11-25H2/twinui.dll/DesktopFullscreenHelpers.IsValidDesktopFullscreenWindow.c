/*
 * XREFs of ?IsValidDesktopFullscreenWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z
 * Callers:
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z
 *     ?IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z
 * Callees:
 *     ?IsExplicitDesktopFullscreenWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z
 */

char __fastcall DesktopFullscreenHelpers::IsValidDesktopFullscreenWindow(DesktopFullscreenHelpers *this, HWND a2)
{
  char v2; // bl
  HWND v4; // rdx
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v6 = 0;
  if ( (unsigned int)GetWindowBand((__int64)this, (__int64)&v6)
    && v6 == 1
    && !GetPropW((HWND)this, L"NonRudeHWND")
    && !GetPropW((HWND)this, L"LivePreviewWindow")
    && !(unsigned int)IsShellManagedWindow((__int64)this)
    || DesktopFullscreenHelpers::IsExplicitDesktopFullscreenWindow(this, v4) )
  {
    return 1;
  }
  return v2;
}
