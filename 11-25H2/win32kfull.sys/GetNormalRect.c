/*
 * XREFs of GetNormalRect
 * Callers:
 *     ?GetRestoreRect@CRecalcState@@SA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV5@W4MigrateWindowOptions@@PEAKPEAU6@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     CitGetWindowInfo
 * Callees:
 *     ?Get@CHECKPOINT@@SAPEAU1@PEBUtagWND@@@Z
 */

__int64 __fastcall GetNormalRect(const struct tagWND *a1, _OWORD *a2)
{
  __int64 result; // rax
  __int128 v4; // xmm0

  result = (__int64)CHECKPOINT::Get(a1, (__int64)a2);
  if ( result )
  {
    v4 = *(_OWORD *)(result + 20);
    result = 1LL;
    *a2 = v4;
  }
  return result;
}
