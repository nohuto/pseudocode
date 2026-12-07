/*
 * XREFs of ?DrawSubVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 * Callers:
 *     ?Draw@CRedirectedVisualContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CVisualBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?DrawBspPolygonList@CDrawingContext@@QEAAJPEAVCVisual@@0@Z
 *     ?DrawVisual@CDrawingContext@@UEAAJPEAVCVisual@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??0COcclusionContext@@QEAA@XZ
 *     ??1COcclusionContext@@QEAA@XZ
 *     ??1CSubDrawingContext@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?BeginFrame@CSubDrawingContext@@AEAAJAEBVCMILMatrix@@@Z
 *     ?CalcOcclusion@CVisualTree@@UEBAJAEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@PEAVCOcclusionContext@@M@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 *     ?EndFrame@CSubDrawingContext@@AEAAX_N@Z
 *     ?GetSharedOcclusionContext@CDesktopTree@@QEBAPEBVCOcclusionContext@@XZ
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?Initialize@CSubDrawingContext@@AEAAJXZ
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsRectInOcclusionRegion@COcclusionContext@@QEBA_NAEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::DrawSubVisualTree(
        __int64 a1,
        struct CVisualTree *a2,
        unsigned int *a3,
        CMILMatrix *a4)
{
  double v4; // xmm2_8
  COcclusionContext *v5; // rbx
  CMILMatrix *TopByReference; // r12
  COcclusionContext *v10; // rax
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 (__fastcall *v13)(struct CVisualTree *, _QWORD *, COcclusionContext *, __int64); // rax
  signed __int32 v14; // eax
  signed __int32 v15; // edi
  signed __int32 v16; // eax
  signed __int32 v17; // eax
  const struct COcclusionContext *SharedOcclusionContext; // rdi
  _QWORD v20[2]; // [rsp+48h] [rbp-39h] BYREF
  __int64 v21; // [rsp+58h] [rbp-29h] BYREF
  CDrawingContext *v22; // [rsp+60h] [rbp-21h]
  __int64 v23; // [rsp+68h] [rbp-19h]
  __int64 v24; // [rsp+70h] [rbp-11h]
  __int128 v25; // [rsp+78h] [rbp-9h]
  __int64 v26; // [rsp+88h] [rbp+7h]
  __int64 v27; // [rsp+90h] [rbp+Fh]
  __int64 v28; // [rsp+98h] [rbp+17h]
  __int64 v29; // [rsp+A0h] [rbp+1Fh]
  int v30; // [rsp+A8h] [rbp+27h]
  char v31; // [rsp+B0h] [rbp+2Fh]

  v5 = 0LL;
  TopByReference = a4;
  if ( !a4 )
  {
    TopByReference = CMatrixStack::GetTopByReference((CMatrixStack *)(a1 + 288));
  }
  if ( CMILMatrix::Is2DAxisAlignedPreserving(TopByReference) )
  {
    if ( *(_QWORD *)(a1 + 200)
      || !(*(unsigned __int8 (__fastcall **)(struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2)
      || (SharedOcclusionContext = CDesktopTree::GetSharedOcclusionContext(a2)) == 0LL
      || (PixelAlign((int *)v20, a3, v4),
          !COcclusionContext::IsRectInOcclusionRegion((__int64)SharedOcclusionContext, (int *)v20)) )
    {
      v10 = (COcclusionContext *)operator new(0x708uLL);
      if ( v10 )
      {
        v5 = COcclusionContext::COcclusionContext(v10);
      }
      v12 = *(_QWORD *)(a1 + 200);
      if ( v12 )
      {
        *((_QWORD *)v5 + 189) = v12;
      }
      v20[0] = 1LL;
      v20[1] = a3;
      if ( !a3 )
      {
        ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
        __debugbreak();
      }
      v13 = *(__int64 (__fastcall **)(struct CVisualTree *, _QWORD *, COcclusionContext *, __int64))(*(_QWORD *)a2 + 200LL);
      if ( v13 == CVisualTree::CalcOcclusion )
      {
        CVisualTree::CalcOcclusion(a2, v20, v5, v11);
      }
      else
      {
        ((void (__fastcall *)(struct CVisualTree *, _QWORD *, COcclusionContext *))v13)(a2, v20, v5);
      }
    }
  }
  v21 = a1;
  v30 = 16843008;
  v22 = 0LL;
  v27 = 0LL;
  v29 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v26 = 0LL;
  v28 = 0LL;
  v31 = 0;
  v25 = 0LL;
  v14 = CSubDrawingContext::Initialize((CSubDrawingContext *)&v21);
  v15 = v14;
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x24u, 0LL);
  }
  else
  {
    v16 = CSubDrawingContext::BeginFrame((CSubDrawingContext *)&v21, TopByReference);
    v15 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x27u, 0LL);
    }
    else
    {
      v17 = CDrawingContext::DrawVisualTree(v22, a2, 0, *(_BYTE *)(v21 + 7938), 0LL);
      v15 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x32u, 0LL);
      }
    }
  }
  CSubDrawingContext::EndFrame((CSubDrawingContext *)&v21, v15 < 0);
  if ( v15 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0xC2Bu, 0LL);
  }
  CSubDrawingContext::~CSubDrawingContext((CSubDrawingContext *)&v21);
  if ( v5 )
  {
    COcclusionContext::~COcclusionContext(v5);
    operator delete(v5);
  }
  return (unsigned int)v15;
}
