/*
 * XREFs of ?_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z @ 0x1803C8E40
 * Callers:
 *     ?_DrawSnapshotFoundation@COperationStatusTileRateChart@@AEAA_NQEBUtagPAINTSTRUCT@@PEAUHDC__@@HH@Z @ 0x1800FD8E4 (-_DrawSnapshotFoundation@COperationStatusTileRateChart@@AEAA_NQEBUtagPAINTSTRUCT@@PEAUHDC__@@HH@.c)
 *     ?_TakeChartSnapshot@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1803C8DD4 (-_TakeChartSnapshot@COperationStatusTileRateChart@@AEAA_NXZ.c)
 * Callees:
 *     ?_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z @ 0x1800FC9CC (-_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z.c)
 *     ?_DeleteChartSnapshot@COperationStatusTileRateChart@@AEAAXXZ @ 0x18022DE44 (-_DeleteChartSnapshot@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

char __fastcall COperationStatusTileRateChart::_TakeChartSnapshotCore(COperationStatusTileRateChart *this, HDC hdc)
{
  char v4; // di
  HDC CompatibleDC; // rbp
  int v6; // eax
  int v7; // ebx
  int Height; // eax
  HBITMAP CompatibleBitmap; // rax
  HBITMAP v10; // rbx
  HGDIOBJ v11; // r14
  struct tagPAINTSTRUCT v13; // [rsp+20h] [rbp-58h] BYREF

  v4 = 0;
  if ( IsWindowVisible(*((HWND *)this + 3)) )
  {
    CompatibleDC = CreateCompatibleDC(hdc);
    if ( CompatibleDC )
    {
      DirectUI::Element::GetWidth(*((DirectUI::Element **)this + 1));
      v7 = v6;
      Height = DirectUI::Element::GetHeight(*((DirectUI::Element **)this + 1));
      CompatibleBitmap = CreateCompatibleBitmap(hdc, v7, Height);
      v10 = CompatibleBitmap;
      if ( CompatibleBitmap )
      {
        v11 = SelectObject(CompatibleDC, CompatibleBitmap);
        if ( v11 )
        {
          SendMessageW(*((HWND *)this + 3), 0x318u, (WPARAM)CompatibleDC, 4LL);
          memset_0(&v13, 0, sizeof(v13));
          v13.hdc = CompatibleDC;
          COperationStatusTileRateChart::_DrawOverlay(this, &v13, 0, 1);
          SelectObject(CompatibleDC, v11);
          if ( *((_QWORD *)this + 254) )
            COperationStatusTileRateChart::_DeleteChartSnapshot(this);
          *((_QWORD *)this + 254) = v10;
          v4 = 1;
        }
      }
      DeleteDC(CompatibleDC);
    }
  }
  return v4;
}
