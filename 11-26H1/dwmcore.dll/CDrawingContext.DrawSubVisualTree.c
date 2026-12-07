/*
 * XREFs of ?DrawSubVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 * Callers:
 *     ?Draw@CRedirectedVisualContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CVisualBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?DrawBspPolygonList@CDrawingContext@@QEAAJPEAVCVisual@@0@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??0COcclusionContext@@QEAA@XZ
 *     ??1COcclusionContext@@QEAA@XZ
 *     ??1CSubDrawingContext@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?DrawVisualTree@CSubDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@PEBVCOcclusionContext@@@Z
 *     ?GetSharedOcclusionContext@CDesktopTree@@QEBAPEBVCOcclusionContext@@XZ
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsRectInOcclusionRegion@COcclusionContext@@QEBA_NAEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::DrawSubVisualTree(_QWORD *a1, CDesktopTree *a2, unsigned int *a3, CMILMatrix *a4)
{
  double v4; // xmm2_8
  CMILMatrix *TopByReference; // rsi
  COcclusionContext *v9; // rbx
  COcclusionContext *v10; // rax
  __int64 v11; // rax
  signed __int32 v12; // eax
  unsigned __int32 v13; // edi
  const struct COcclusionContext *SharedOcclusionContext; // r14
  _QWORD v16[2]; // [rsp+38h] [rbp-39h] BYREF
  CDrawingContext *v17[2]; // [rsp+48h] [rbp-29h] BYREF
  __int128 v18; // [rsp+58h] [rbp-19h]
  __int128 v19; // [rsp+68h] [rbp-9h]
  __int64 v20; // [rsp+78h] [rbp+7h]
  __int64 v21; // [rsp+80h] [rbp+Fh]
  __int64 v22; // [rsp+88h] [rbp+17h]
  __int64 v23; // [rsp+90h] [rbp+1Fh]
  int v24; // [rsp+98h] [rbp+27h]
  char v25; // [rsp+A0h] [rbp+2Fh]

  TopByReference = a4;
  v9 = 0LL;
  if ( !a4 )
  {
    TopByReference = CMatrixStack::GetTopByReference((CMatrixStack *)(a1 + 35));
  }
  if ( CMILMatrix::Is2DAxisAlignedPreserving(TopByReference) )
  {
    if ( a1[24]
      || !(*(unsigned __int8 (__fastcall **)(CDesktopTree *))(*(_QWORD *)a2 + 192LL))(a2)
      || (SharedOcclusionContext = CDesktopTree::GetSharedOcclusionContext(a2)) == 0LL
      || (PixelAlign((int *)v16, a3, v4),
          !COcclusionContext::IsRectInOcclusionRegion((__int64)SharedOcclusionContext, (int *)v16)) )
    {
      v10 = (COcclusionContext *)operator new(0x568uLL);
      if ( v10 )
      {
        v9 = COcclusionContext::COcclusionContext(v10);
      }
      else
      {
        v9 = 0LL;
      }
      v11 = a1[24];
      if ( v11 )
      {
        *((_QWORD *)v9 + 137) = v11;
      }
      v16[0] = 1LL;
      v16[1] = a3;
      if ( !a3 )
      {
        ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
        __debugbreak();
      }
      (*(__int64 (__fastcall **)(CDesktopTree *, _QWORD *, COcclusionContext *))(*(_QWORD *)a2 + 208LL))(a2, v16, v9);
    }
  }
  v17[0] = (CDrawingContext *)a1;
  v18 = 0LL;
  v19 = 0LL;
  v17[1] = 0LL;
  v21 = 0LL;
  v23 = 0LL;
  v20 = 0LL;
  v22 = 0LL;
  v24 = 16843008;
  v25 = 0;
  v12 = CSubDrawingContext::DrawVisualTree(v17, a2, (__int64)a3, TopByReference);
  v13 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0xBA0u, 0LL);
  }
  CSubDrawingContext::~CSubDrawingContext((CSubDrawingContext *)v17);
  if ( v9 )
  {
    COcclusionContext::~COcclusionContext(v9);
    operator delete(v9);
  }
  return v13;
}
