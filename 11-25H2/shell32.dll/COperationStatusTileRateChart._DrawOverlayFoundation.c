/*
 * XREFs of ?_DrawOverlayFoundation@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z
 * Callers:
 *     ?_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z
 *     ?_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z
 * Callees:
 *     ?_DrawOverlayFrame@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z
 *     ?_DrawThemeBorderSegments@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@PEAUHDC__@@HHH@Z
 */

void __fastcall COperationStatusTileRateChart::_DrawOverlayFoundation(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3)
{
  LONG Height; // r15d
  int Width; // r12d
  HDC CompatibleDC; // rbx
  HBITMAP CompatibleBitmap; // rax
  HBITMAP v10; // rdi
  HGDIOBJ v11; // rsi

  Height = DirectUI::Element::GetHeight(*((_QWORD *)this + 1));
  Width = DirectUI::Element::GetWidth(*((_QWORD *)this + 1));
  COperationStatusTileRateChart::_DrawOverlayFrame(this, a2, a3, Width, Height);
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
        COperationStatusTileRateChart::_DrawThemeBorderSegments(this, a2, CompatibleDC, a3, Width, Height);
        SelectObject(CompatibleDC, v11);
      }
      DeleteObject(v10);
    }
    DeleteDC(CompatibleDC);
  }
}
