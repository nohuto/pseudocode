/*
 * XREFs of ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1800FD7B8
 * Callers:
 *     ?_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1800FC864 (-_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 * Callees:
 *     ?_DrawSnapshotFoundation@COperationStatusTileRateChart@@AEAA_NQEBUtagPAINTSTRUCT@@PEAUHDC__@@HH@Z @ 0x1800FD8E4 (-_DrawSnapshotFoundation@COperationStatusTileRateChart@@AEAA_NQEBUtagPAINTSTRUCT@@PEAUHDC__@@HH@.c)
 *     ?BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@0PEAUHBITMAP__@@1_NH@Z @ 0x1800FD9E4 (-BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@0PEAUHBITMAP__.c)
 *     ?_DrawScannerLight@COperationStatusTileRateChart@@AEAAXPEAUHDC__@@HH@Z @ 0x1800FDBA4 (-_DrawScannerLight@COperationStatusTileRateChart@@AEAAXPEAUHDC__@@HH@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_DrawIndeterminateOverlay(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3,
        int a4,
        int cy)
{
  HDC CompatibleDC; // rbx
  HBITMAP CompatibleBitmap; // rax
  HBITMAP v11; // rdi
  HBITMAP v12; // rsi

  CompatibleDC = CreateCompatibleDC(a2->hdc);
  if ( CompatibleDC )
  {
    CompatibleBitmap = CreateCompatibleBitmap(a2->hdc, a4, cy);
    v11 = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      v12 = (HBITMAP)SelectObject(CompatibleDC, CompatibleBitmap);
      if ( v12 )
      {
        if ( COperationStatusTileRateChart::_DrawSnapshotFoundation(this, a2, CompatibleDC, a4, cy) )
        {
          COperationStatusTileRateChart::_DrawScannerLight(this, CompatibleDC, a4, cy);
          COperationStatusTileRateChart::BitBltToDCAndSelectPreviousBitmap(
            this,
            a2->hdc,
            CompatibleDC,
            v11,
            v12,
            *((_BYTE *)this + 32),
            a3);
        }
        else
        {
          SelectObject(CompatibleDC, v12);
        }
      }
      DeleteObject(v11);
    }
    DeleteDC(CompatibleDC);
  }
}
