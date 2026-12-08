/*
 * XREFs of _anonymous_namespace_::IsFullscreenRect
 * Callers:
 *     ?xxxTransformRectToMonitor@AdvancedWindowPos@@YA?AUtagRECT@@PEAUtagWND@@AEBU2@PEBUMonitorData@CMonitorTopology@@2_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall anonymous_namespace_::IsFullscreenRect(_DWORD *a1, tagRECT *a2)
{
  return *a1 <= a2->left && a1[1] <= a2->top && a1[2] >= a2->right && a1[3] >= a2->bottom;
}
