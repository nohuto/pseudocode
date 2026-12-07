/*
 * XREFs of ?DrawBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVMILMatrix3x2@@_NHM@Z
 * Callers:
 *     ?DrawBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@1_NHM@Z
 *     ?RenderContent@CCursorVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderEffect@CTreeEffectLayer@@AEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@@Z
 *     ?RenderMask@CTreeEffectLayer@@AEAAJAEBUD2D_SIZE_F@@PEAVCDrawingContext@@PEAVIRenderTargetBitmap@@@Z
 *     ?RenderNoOpLayer@CExternalLayer@@MEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapRealization@@@Z
 *     ??0CRectanglesShape@@QEAA@AEBUD2D_RECT_F@@@Z
 *     ??1?$out_param_t@V?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ?FillRectanglesWithDrawListBitmap@CDrawingContext@@AEAAJAEBVCDrawListBitmap@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBVMILMatrix3x2@@@Z
 *     ?FillShapeWithBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBVCShape@@AEBVMILMatrix3x2@@_N@Z
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?GetUnOccludedWorldShape@CDrawingContext@@AEAAJAEBVCShape@@HPEAPEAV2@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@?$CWatermarkStack@W4Enum@MilCompositingMode@@$0EA@$01$09@@QEAA_NPEAW4Enum@MilCompositingMode@@@Z
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?Push@?$CWatermarkStack@M$0EA@$01$09@@QEAAJAEBM@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?SetInverse@MILMatrix3x2@@QEAAXAEBV1@@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::DrawBitmapRealization(
        CDrawingContext *this,
        struct IBitmapRealization *a2,
        struct D2D_RECT_F *a3,
        struct D2D1::Matrix3x2F *a4,
        int a5,
        int a6,
        int a7)
{
  int v11; // eax
  float v12; // xmm0_4
  int UnOccludedWorldShape; // ebx
  signed __int32 v14; // eax
  unsigned __int32 v15; // ebx
  const struct CMILMatrix *TopByReference; // rax
  unsigned int v18; // xmm1_4
  int v19; // xmm0_4
  int v20; // xmm1_4
  signed __int32 v21; // eax
  signed __int32 v22; // eax
  __int128 v23; // [rsp+30h] [rbp-A1h] BYREF
  int v24; // [rsp+40h] [rbp-91h]
  int v25; // [rsp+44h] [rbp-8Dh]
  float v26; // [rsp+48h] [rbp-89h] BYREF
  struct CShape *v27; // [rsp+50h] [rbp-81h] BYREF
  _BYTE v28[24]; // [rsp+58h] [rbp-79h] BYREF
  _BYTE v29[32]; // [rsp+70h] [rbp-61h] BYREF
  _BYTE v30[64]; // [rsp+90h] [rbp-41h] BYREF

  CRectanglesShape::CRectanglesShape((CRectanglesShape *)v30, a3);
  v11 = *((_DWORD *)this + 792);
  if ( v11 )
  {
    v12 = *(float *)(*((_QWORD *)this + 395) + 4LL * (unsigned int)(v11 - 1));
  }
  else
  {
    v12 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  }
  v26 = v12 * *(float *)&a7;
  CWatermarkStack<float,64,2,10>::Push((__int64)this + 3160, &v26);
  v27 = 0LL;
  *((_QWORD *)&v23 + 1) = 0LL;
  *(_QWORD *)&v23 = &v27;
  LOBYTE(v24) = 1;
  UnOccludedWorldShape = CDrawingContext::GetUnOccludedWorldShape(
                           this,
                           (const struct CShape *)v30,
                           a6,
                           (struct CShape **)&v23 + 1);
  wil::details::out_param_t<std::unique_ptr<CShape>>::~out_param_t<std::unique_ptr<CShape>>((__int64)&v23);
  if ( UnOccludedWorldShape >= 0 )
  {
    TopByReference = CMatrixStack::GetTopByReference((CDrawingContext *)((char *)this + 288));
    v18 = *((_DWORD *)TopByReference + 1);
    LODWORD(v23) = *(_DWORD *)TopByReference;
    *(_QWORD *)((char *)&v23 + 4) = __PAIR64__(*((_DWORD *)TopByReference + 4), v18);
    v19 = *((_DWORD *)TopByReference + 12);
    HIDWORD(v23) = *((_DWORD *)TopByReference + 5);
    v20 = *((_DWORD *)TopByReference + 13);
    v24 = v19;
    v25 = v20;
    MILMatrix3x2::SetInverse((MILMatrix3x2 *)v28, (const struct MILMatrix3x2 *)&v23);
    D2D1::Matrix3x2F::SetProduct((D2D1::Matrix3x2F *)v29, (const struct D2D1::Matrix3x2F *)v28, a4);
    v21 = CDrawingContext::PushTransformInternal((const void **)this, 0LL, (__m128 *)&CMILMatrix::Identity, 0, 1);
    v15 = v21;
    if ( v21 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x98Du, 0LL);
    }
    else
    {
      v22 = CDrawingContext::FillShapeWithBitmapRealization(
              (const void **)this,
              a2,
              v27,
              (const struct MILMatrix3x2 *)v29,
              0);
      v15 = v22;
      if ( v22 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x996u, 0LL);
      }
      CDrawingContext::PopTransformInternal(this, 1);
    }
  }
  else
  {
    CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)v28, a2);
    v28[16] = 0;
    *(_QWORD *)&v23 = 1LL;
    *((_QWORD *)&v23 + 1) = a3;
    if ( !a3 )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    v14 = CDrawingContext::FillRectanglesWithDrawListBitmap(
            (const void **)this,
            (unsigned __int64)v28,
            &v23,
            (float *)a4);
    v15 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x99Fu, 0LL);
    }
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v28);
  }
  std::unique_ptr<CShape>::~unique_ptr<CShape>(&v27);
  CWatermarkStack<enum MilCompositingMode::Enum,64,2,10>::Pop((__int64)this + 3160);
  CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v30);
  return v15;
}
