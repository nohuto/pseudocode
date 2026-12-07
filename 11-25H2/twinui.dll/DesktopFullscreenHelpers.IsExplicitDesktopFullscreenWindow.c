/*
 * XREFs of ?IsExplicitDesktopFullscreenWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z
 * Callers:
 *     ?IsExplicitDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z
 *     ?IsValidDesktopFullscreenWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall DesktopFullscreenHelpers::IsExplicitDesktopFullscreenWindow(DesktopFullscreenHelpers *this, HWND a2)
{
  return GetPropW((HWND)this, L"TreatAsDesktopFullscreen") != 0LL;
}
