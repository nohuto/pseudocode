/*
 * XREFs of ?IsExplicitDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExplicitDesktopFullscreenWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z
 */

bool __fastcall RudeWindowWin32Functions::IsExplicitDesktopFullscreenWindow(
        RudeWindowWin32Functions *this,
        DesktopFullscreenHelpers *a2)
{
  return DesktopFullscreenHelpers::IsExplicitDesktopFullscreenWindow(a2, (HWND)a2);
}
