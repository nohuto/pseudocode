/*
 * XREFs of ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z
 * Callees:
 *     ?_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ
 *     ?_IsTaskViewVisible@CEdgeUiManager@@AEAA_NXZ
 */

char __fastcall CEdgeUiManager::_ShouldIgnoreEdgeDueToStartOrAllUpView(IUnknown **a1, int a2)
{
  char v2; // bl

  v2 = 0;
  if ( a2 == 2 && (CEdgeUiManager::_IsTaskViewVisible(a1) || CEdgeUiManager::_IsStartScreenVisible(a1)) )
  {
    return 1;
  }
  return v2;
}
