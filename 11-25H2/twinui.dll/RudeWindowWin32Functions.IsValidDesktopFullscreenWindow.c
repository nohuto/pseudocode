/*
 * XREFs of ?IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsValidDesktopFullscreenWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z
 */

char __fastcall RudeWindowWin32Functions::IsValidDesktopFullscreenWindow(
        RudeWindowWin32Functions *this,
        DesktopFullscreenHelpers *a2)
{
  return DesktopFullscreenHelpers::IsValidDesktopFullscreenWindow(a2, (HWND)a2);
}
