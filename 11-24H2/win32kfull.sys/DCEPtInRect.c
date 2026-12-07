/*
 * XREFs of ?DCEPtInRect@@YA_NPEBUtagRECT@@UtagPOINT@@@Z
 * Callers:
 *     EditionQueryInertiaWorker
 *     NtUserLogicalToPerMonitorDPIPhysicalPoint
 *     NtUserLogicalToPhysicalPoint
 *     NtUserPerMonitorDPIPhysicalToLogicalPoint
 *     NtUserPhysicalToLogicalPoint
 * Callees:
 *     <none>
 */

bool __fastcall DCEPtInRect(const struct tagRECT *a1, struct tagPOINT a2)
{
  bool result; // al

  result = 0;
  if ( a1 && a2.x >= a1->left && a2.x <= a1->right && a2.y >= a1->top )
  {
    return a2.y <= a1->bottom;
  }
  return result;
}
