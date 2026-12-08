/*
 * XREFs of ?RenderIntermediate@CShapeTree@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@1AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callers:
 *     ?GenerateDrawList@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?ProduceRealization@CShapeBitmapProducer@@UEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@@Z
 * Callees:
 *     ?DrawShapes@CShapeTree@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ?InferAffineMatrix@CMILMatrix@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@0@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShapeTree::RenderIntermediate(
        __m128 *this,
        __m128 *a2,
        struct D2D_SIZE_F *a3,
        unsigned int *a4,
        float *a5,
        float *a6,
        int a7,
        CDxHandleBitmapRealization **a8)
{
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  CDxHandleBitmapRealization *v15; // rbx
  int v16; // eax
  __int64 v17; // r9
  unsigned int v18; // esi
  int v19; // eax
  __int64 v20; // rdx
  __m128 *v21; // rcx
  __int64 v22; // r8
  __int64 v24; // rdx
  __int64 v25; // r8
  __m128 *v26; // rcx
  const char *v27; // [rsp+38h] [rbp-39h] BYREF
  int v28; // [rsp+40h] [rbp-31h]
  __m128 v29[4]; // [rsp+48h] [rbp-29h] BYREF
  int v30; // [rsp+88h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+3Fh]
  CDxHandleBitmapRealization *v32; // [rsp+C0h] [rbp+4Fh] BYREF

  v32 = 0LL;
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(&v32);
  v12 = (*(__int64 (__fastcall **)(unsigned __int16 *))(a2[1].m128_u64[1] + 16))(&a2[1].m128_u16[4]);
  v28 = 28;
  v27 = "DWM ShapeVisual intermediate";
  v13 = CDrawingContext::PushOffScreenRenderingLayer((__int64)a2, (__int64)&v27, a4, *(_DWORD *)(v12 + 8), a7, &v32);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      268LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\shapetree.cpp",
      (const char *)(unsigned int)v13);
    if ( v32 )
    {
      (*(void (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v32 + 16LL))(v32);
    }
    return v14;
  }
  else
  {
    v15 = v32;
    (*(void (__fastcall **)(CDxHandleBitmapRealization *, _QWORD))(*(_QWORD *)v32 + 104LL))(v32, 0LL);
    v30 = 0;
    CMILMatrix::InferAffineMatrix((__int64)v29, a5, a6);
    v16 = CDrawingContext::PushTransformInternal((const void **)a2, 0LL, v29, 0, 1);
    v18 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        282LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\shapetree.cpp",
        (const char *)(unsigned int)v16);
      v26 = a2;
    }
    else
    {
      v19 = CShapeTree::DrawShapes(this, (struct CDrawingContext *)a2, a3, v17);
      v18 = v19;
      if ( v19 >= 0 )
      {
        *a8 = v15;
        CDrawingContext::PopTransformInternal((CDrawingContext *)a2, 1);
        CDrawingContext::PopLayer(v21, v20, v22);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        289LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\shapetree.cpp",
        (const char *)(unsigned int)v19);
      CDrawingContext::PopTransformInternal((CDrawingContext *)a2, 1);
    }
    CDrawingContext::PopLayer(v26, v24, v25);
    if ( v15 )
    {
      (*(void (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v15 + 16LL))(v15);
    }
    return v18;
  }
}
