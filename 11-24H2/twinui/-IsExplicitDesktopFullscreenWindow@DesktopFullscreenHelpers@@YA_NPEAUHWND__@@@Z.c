/*
 * XREFs of ?IsExplicitDesktopFullscreenWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z @ 0x1803A9C24
 * Callers:
 *     ?IsValidDesktopFullscreenWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z @ 0x1800ACF00 (-IsValidDesktopFullscreenWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z.c)
 *     ?IsExplicitDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x1802D3320 (-IsExplicitDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall DesktopFullscreenHelpers::IsExplicitDesktopFullscreenWindow(DesktopFullscreenHelpers *this, HWND a2)
{
  return GetPropW((HWND)this, L"TreatAsDesktopFullscreen") != 0LL;
}
