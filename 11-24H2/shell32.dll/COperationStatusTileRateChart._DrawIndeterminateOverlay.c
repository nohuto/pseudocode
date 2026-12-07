/*
 * XREFs of ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z
 * Callers:
 *     ?_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z
 * Callees:
 *     ?_DrawScannerLight@COperationStatusTileRateChart@@AEAAXPEAUHDC__@@HH@Z
 *     ?_DrawSnapshotFoundation@COperationStatusTileRateChart@@AEAA_NQEBUtagPAINTSTRUCT@@PEAUHDC__@@HH@Z
 *     ?BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@0PEAUHBITMAP__@@1_NH@Z
 */

void __fastcall COperationStatusTileRateChart::_DrawIndeterminateOverlay(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3,
        unsigned int a4,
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
        if ( COperationStatusTileRateChart::_DrawSnapshotFoundation((HGDIOBJ *)this, a2, CompatibleDC, a4, cy) )
        {
          COperationStatusTileRateChart::_DrawScannerLight(this, (__int64)CompatibleDC, a4, cy);
          COperationStatusTileRateChart::BitBltToDCAndSelectPreviousBitmap(
            (HWND *)this,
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
