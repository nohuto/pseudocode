/*
 * XREFs of ?PositionView@GamingPosturePositioner@@W7EAAJPEAUIApplicationView@@UtagRECT@@W4TRY_POSITION_VIEW_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PositionView@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@UtagRECT@@W4TRY_POSITION_VIEW_FLAGS@@@Z
 */

__int64 __fastcall GamingPosturePositioner::PositionView(
        __int64 a1,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        __int128 *a3)
{
  return GamingPosturePositioner::PositionView(a1 - 8, a2, a3);
}
