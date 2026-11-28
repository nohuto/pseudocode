/*
 * XREFs of ?_DrawOverlayFoundation@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1800D0AA0
 * Callers:
 *     ?_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1800D08E4 (-_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 *     ?_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z @ 0x1800D0A4C (-_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z.c)
 * Callees:
 *     ?_DrawOverlayFrame@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1800D0E08 (-_DrawOverlayFrame@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?_DrawThemeBorderSegments@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@PEAUHDC__@@HHH@Z @ 0x1800D1518 (-_DrawThemeBorderSegments@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@PEAUHDC__@@HHH.c)
 */

void __fastcall COperationStatusTileRateChart::_DrawOverlayFoundation(
        DirectUI::Element **this,
        const struct tagPAINTSTRUCT *const a2,
        int a3)
{
  int Height; // r15d
  int Width; // r12d
  HDC CompatibleDC; // rbx
  HBITMAP CompatibleBitmap; // rax
  HBITMAP v10; // rdi
  HGDIOBJ v11; // rsi

  Height = DirectUI::Element::GetHeight(this[1]);
  Width = DirectUI::Element::GetWidth(this[1]);
  COperationStatusTileRateChart::_DrawOverlayFrame((COperationStatusTileRateChart *)this, a2, a3, Width, Height);
  CompatibleDC = CreateCompatibleDC(a2->hdc);
  if ( CompatibleDC )
  {
    CompatibleBitmap = CreateCompatibleBitmap(a2->hdc, Width + a3, Height);
    v10 = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      v11 = SelectObject(CompatibleDC, CompatibleBitmap);
      if ( v11 )
      {
        COperationStatusTileRateChart::_DrawThemeBorderSegments(
          (COperationStatusTileRateChart *)this,
          a2,
          CompatibleDC,
          a3,
          Width,
          Height);
        SelectObject(CompatibleDC, v11);
      }
      DeleteObject(v10);
    }
    DeleteDC(CompatibleDC);
  }
}
