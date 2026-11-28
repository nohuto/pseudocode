/*
 * XREFs of ?_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1800FC864
 * Callers:
 *     ?_OverlayWindowProcedure@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800FC4E0 (-_OverlayWindowProcedure@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?s_OverlayWindowProcedure@COperationStatusTileRateChart@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800FC660 (-s_OverlayWindowProcedure@COperationStatusTileRateChart@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_DrawOverlayFoundation@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1800FCA20 (-_DrawOverlayFoundation@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 *     ?_DrawChart@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1800FCB44 (-_DrawChart@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1800FCFC0 (-_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1800FD7B8 (-_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

void __fastcall COperationStatusTileRateChart::_OverlayBufferedPaint(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3)
{
  HPAINTBUFFER v5; // r15
  HDC v6; // r12
  DirectUI::Element *v7; // rcx
  LONG Width; // ebx
  LONG Height; // eax
  int v10; // r14d
  char v11; // bl
  struct tagPAINTSTRUCT v12; // [rsp+30h] [rbp-49h] BYREF
  HDC phdc; // [rsp+80h] [rbp+7h] BYREF
  tagRECT rc; // [rsp+88h] [rbp+Fh] BYREF

  phdc = 0LL;
  v5 = BeginBufferedPaint(a2->hdc, &a2->rcPaint, BPBF_COMPATIBLEBITMAP, 0LL, &phdc);
  if ( v5 )
  {
    memset_0(&v12, 0, sizeof(v12));
    v6 = phdc;
    v7 = (DirectUI::Element *)*((_QWORD *)this + 1);
    v12.hdc = phdc;
    Width = DirectUI::Element::GetWidth(v7);
    Height = DirectUI::Element::GetHeight(*((DirectUI::Element **)this + 1));
    rc.top = 0;
    rc.left = 0;
    rc.bottom = Height;
    v10 = Height;
    rc.right = Width;
    if ( OffsetRect(&rc, a3, 0) )
      SHFillRectClr(v6, &rc, *((unsigned int *)this + 50));
    if ( *((_BYTE *)this + 2029) )
    {
      COperationStatusTileRateChart::_DrawIndeterminateOverlay(this, &v12, a3, Width, v10);
    }
    else
    {
      COperationStatusTileRateChart::_DrawChart(this, &v12, a3, Width, v10);
      v11 = *((_BYTE *)this + 2028);
      COperationStatusTileRateChart::_DrawOverlayFoundation(this, &v12, a3);
      if ( !v11 )
        COperationStatusTileRateChart::_DrawWaterlineAndCaption(this, &v12, a3);
    }
    EndBufferedPaint(v5, 1);
  }
}
