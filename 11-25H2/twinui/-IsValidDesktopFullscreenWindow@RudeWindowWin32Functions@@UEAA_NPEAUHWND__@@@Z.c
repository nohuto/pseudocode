/*
 * XREFs of ?IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x1800CA340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall RudeWindowWin32Functions::IsValidDesktopFullscreenWindow(
        RudeWindowWin32Functions *this,
        DesktopFullscreenHelpers *a2)
{
  return DesktopFullscreenHelpers::IsValidDesktopFullscreenWindow(a2, (HWND)a2);
}
