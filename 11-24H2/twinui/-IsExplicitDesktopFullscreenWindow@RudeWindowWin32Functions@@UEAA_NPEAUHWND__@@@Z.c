/*
 * XREFs of ?IsExplicitDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x1802D3320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall RudeWindowWin32Functions::IsExplicitDesktopFullscreenWindow(
        RudeWindowWin32Functions *this,
        DesktopFullscreenHelpers *a2)
{
  return DesktopFullscreenHelpers::IsExplicitDesktopFullscreenWindow(a2, (HWND)a2);
}
