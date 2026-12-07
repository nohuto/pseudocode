/*
 * XREFs of ?_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z
 * Callers:
 *     ?_OverlayWindowProcedure@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@I_K_JPEA_J@Z
 *     ?s_OverlayWindowProcedure@COperationStatusTileRateChart@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_DrawChart@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z
 *     ?_DrawOverlayFoundation@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z
 *     ?_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall COperationStatusTileRateChart::_OverlayBufferedPaint(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3)
{
  HPAINTBUFFER v5; // r15
  HDC v6; // r12
  __int64 v7; // rcx
  unsigned int Width; // ebx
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
    v7 = *((_QWORD *)this + 1);
    v12.hdc = phdc;
    Width = DirectUI::Element::GetWidth(v7);
    Height = DirectUI::Element::GetHeight(*((_QWORD *)this + 1));
    rc.top = 0;
    rc.left = 0;
    rc.bottom = Height;
    v10 = Height;
    rc.right = Width;
    if ( OffsetRect(&rc, a3, 0) )
    {
      SHFillRectClr((__int64)v6, (__int64)&rc, *((unsigned int *)this + 50));
    }
    if ( *((_BYTE *)this + 2029) )
    {
      COperationStatusTileRateChart::_DrawIndeterminateOverlay(this, &v12, a3, Width, v10);
    }
    else
    {
      COperationStatusTileRateChart::_DrawChart((HWND *)this, &v12, a3, Width, v10);
      v11 = *((_BYTE *)this + 2028);
      COperationStatusTileRateChart::_DrawOverlayFoundation(this, &v12, a3);
      if ( !v11 )
      {
        COperationStatusTileRateChart::_DrawWaterlineAndCaption(this, &v12, a3);
      }
    }
    EndBufferedPaint(v5, 1);
  }
}
