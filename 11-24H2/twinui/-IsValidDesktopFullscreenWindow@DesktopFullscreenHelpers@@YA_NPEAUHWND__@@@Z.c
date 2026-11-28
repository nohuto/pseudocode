/*
 * XREFs of ?IsValidDesktopFullscreenWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z @ 0x1800ACF00
 * Callers:
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18005DBE0 (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x1800CA870 (-IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?IsExplicitDesktopFullscreenWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z @ 0x1803A9C24 (-IsExplicitDesktopFullscreenWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z.c)
 */

char __fastcall DesktopFullscreenHelpers::IsValidDesktopFullscreenWindow(DesktopFullscreenHelpers *this, HWND a2)
{
  char v2; // bl
  HWND v4; // rdx
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v6 = 0;
  if ( (unsigned int)GetWindowBand(this, &v6)
    && v6 == 1
    && !GetPropW((HWND)this, L"NonRudeHWND")
    && !GetPropW((HWND)this, L"LivePreviewWindow")
    && !(unsigned int)IsShellManagedWindow(this)
    || DesktopFullscreenHelpers::IsExplicitDesktopFullscreenWindow(this, v4) )
  {
    return 1;
  }
  return v2;
}
