/*
 * XREFs of ?_DeleteChartSnapshot@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802312A4
 * Callers:
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x1801A657C (-_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x18022F2A8 (-ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z @ 0x1803C0FA0 (-_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1803C1258 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusTileRateChart::_DeleteChartSnapshot(COperationStatusTileRateChart *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 254);
  if ( v2 )
  {
    DeleteObject(v2);
    *((_QWORD *)this + 254) = 0LL;
  }
}
