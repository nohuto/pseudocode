/*
 * XREFs of ?IsMaximizedWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 * Callers:
 *     ?ArrangeViewForFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?ArrangeViewForFullScreenV2@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?IsMaximizedView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?OnShowWindowPolicy@GamingPosturePositioner@@UEAAJPEAUHWND__@@IPEAKPEAUtagRECT@@K@Z
 * Callees:
 *     <none>
 */

bool __fastcall ApplicationViewHelpers::IsMaximizedWindow(ApplicationViewHelpers *this, HWND a2)
{
  return IsZoomed((HWND)this);
}
