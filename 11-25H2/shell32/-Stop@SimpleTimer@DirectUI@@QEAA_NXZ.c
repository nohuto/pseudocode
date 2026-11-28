/*
 * XREFs of ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18015943C
 * Callers:
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x18005976C (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x18005C720 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x180159398 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1801AED00 (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ??1SimpleTimer@DirectUI@@QEAA@XZ @ 0x1803BB7CC (--1SimpleTimer@DirectUI@@QEAA@XZ.c)
 *     ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ @ 0x1803C2E40 (-_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall DirectUI::SimpleTimer::Stop(DirectUI::SimpleTimer *this)
{
  bool result; // al
  int v3; // eax

  result = 1;
  if ( *(_QWORD *)this )
  {
    v3 = DeleteHandle();
    *(_QWORD *)this = 0LL;
    return v3 != 0;
  }
  return result;
}
