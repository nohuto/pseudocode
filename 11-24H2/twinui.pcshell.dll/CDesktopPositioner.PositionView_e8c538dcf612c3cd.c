/*
 * XREFs of ?PositionView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagRECT@@W4TRY_POSITION_VIEW_FLAGS@@@Z
 * Callers:
 *     ?PositionView@CDesktopPositioner@@W7EAAJPEAUIApplicationView@@UtagRECT@@W4TRY_POSITION_VIEW_FLAGS@@@Z
 *     ?PositionView@CDesktopPositioner@@WBA@EAAJPEAUIApplicationView@@UtagRECT@@W4TRY_POSITION_VIEW_FLAGS@@@Z
 * Callees:
 *     ?PositionViewWithOptions@CDesktopPositioner@@AEAAJPEAUIApplicationView@@UtagRECT@@W4TRY_POSITION_VIEW_FLAGS@@PEAUIImmersiveMonitor@@HW4BoundsPreference@WindowManagement@UI@Windows@@H@Z
 */

__int64 __fastcall CDesktopPositioner::PositionView(__int64 a1, struct IApplicationView *a2, __int128 *a3, char a4)
{
  __int64 *v5; // [rsp+20h] [rbp-38h]
  __int128 v6; // [rsp+40h] [rbp-18h] BYREF

  v6 = *a3;
  return CDesktopPositioner::PositionViewWithOptions(a1 - 120, a2, &v6, a4, v5);
}
