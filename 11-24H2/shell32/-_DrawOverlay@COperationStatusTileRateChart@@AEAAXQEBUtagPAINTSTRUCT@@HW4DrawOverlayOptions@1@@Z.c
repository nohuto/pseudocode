/*
 * XREFs of ?_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z @ 0x1800D0A4C
 * Callers:
 *     ?_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z @ 0x1803C0FA0 (-_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z.c)
 * Callees:
 *     ?_DrawOverlayFoundation@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1800D0AA0 (-_DrawOverlayFoundation@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 *     ?_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1800D1040 (-_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_DrawOverlay(
        COperationStatusTileRateChart *a1,
        const struct tagPAINTSTRUCT *a2,
        int a3,
        int a4)
{
  COperationStatusTileRateChart::_DrawOverlayFoundation(a1, a2, a3);
  if ( a4 != 1 )
    COperationStatusTileRateChart::_DrawWaterlineAndCaption(a1, a2, a3);
}
