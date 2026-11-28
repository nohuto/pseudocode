/*
 * XREFs of ?_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z @ 0x1800FC9CC
 * Callers:
 *     ?_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z @ 0x1803C8E40 (-_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z.c)
 * Callees:
 *     ?_DrawOverlayFoundation@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1800FCA20 (-_DrawOverlayFoundation@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 *     ?_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1800FCFC0 (-_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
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
