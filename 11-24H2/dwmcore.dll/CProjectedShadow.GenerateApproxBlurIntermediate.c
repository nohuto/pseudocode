/*
 * XREFs of ?GenerateApproxBlurIntermediate@CProjectedShadow@@CAJPEAVCDrawingContext@@MPEAPEAVIBitmapResource@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?GenerateApproxBlur@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??1CShapePtr@@QEAA@XZ
 *     ?Create@CShadowMaskCachingBlurProducer@@SAJAEBVCResourceTag@@PEAVCDrawingContext@@PEAVCShadowMaskProducer@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MPEAPEAVIBitmapResource@@PEAV5@@Z
 *     ?Create@CShadowMaskProducer@@SAJAEBVCResourceTag@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCBrush@@$$QEAVCShapePtr@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAV1@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CProjectedShadow::GenerateApproxBlurIntermediate(
        struct CDrawingContext *a1,
        float a2,
        __int64 *a3,
        _OWORD *a4)
{
  CEffectIntermediateProducer *v5; // r8
  __int64 v8; // r9
  DWORD v9; // ebx
  signed __int32 v10; // eax
  CRectanglesShape *v12; // [rsp+48h] [rbp+7h] BYREF
  char v13; // [rsp+50h] [rbp+Fh]
  __int128 v14; // [rsp+58h] [rbp+17h] BYREF
  __int128 v15; // [rsp+68h] [rbp+27h] BYREF
  __m128i v16[2]; // [rsp+78h] [rbp+37h] BYREF

  *a3 = 0LL;
  v5 = CProjectedShadow::s_cpMaskForBlur;
  v16[0] = (__m128i)_xmm;
  if ( !CProjectedShadow::s_cpMaskForBlur )
  {
    CProjectedShadow::s_cpMaskForBlur = 0LL;
    v12 = 0LL;
    *(_QWORD *)&v14 = "DWM ProjectedShadow ApproxBlur Mask";
    v8 = *((_QWORD *)g_pComposition + 96);
    v15 = DirectX::g_XMZero;
    v13 = 0;
    DWORD2(v14) = 35;
    v9 = CShadowMaskProducer::Create(
           &v14,
           a1,
           &qword_180408248,
           v8,
           (__int64)&v12,
           0,
           &v15,
           &CProjectedShadow::s_cpMaskForBlur);
    CShapePtr::~CShapePtr(&v12);
    if ( (v9 & 0x80000000) != 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x312u, 0LL);
      return v9;
    }
    v5 = CProjectedShadow::s_cpMaskForBlur;
  }
  *(_QWORD *)&v14 = "DWM ProjectedShadow ApproxBlur Blur";
  DWORD2(v14) = 35;
  v10 = CShadowMaskCachingBlurProducer::Create((__int64)&v14, (__int64)a1, (__int64)v5, v16, SLODWORD(a2), a3, a4);
  v9 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x31Du, 0LL);
  }
  return v9;
}
