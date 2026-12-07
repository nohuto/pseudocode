/*
 * XREFs of ?MultitaskingViewShown@GamingPosturePositioner@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnMultitaskingViewVisibilityChanged@GamingPosturePositioner@@AEAAJW4MULTITASKING_VIEW_TYPES@@@Z
 */

__int64 __fastcall GamingPosturePositioner::MultitaskingViewShown(__int64 a1, char a2)
{
  return GamingPosturePositioner::OnMultitaskingViewVisibilityChanged(a1 - 72, a2);
}
