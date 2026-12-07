/*
 * XREFs of ?GenerateApproxBlurIntermediate@CProjectedShadow@@CAJPEAVCDrawingContext@@MPEAPEAVIBitmapResource@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?GenerateApproxBlur@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??1CShapePtr@@QEAA@XZ
 *     ?Create@CShadowMaskCachingBlurProducer@@SAJAEBVCResourceTag@@PEAVCDrawingContext@@PEAVCShadowMaskProducer@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MPEAPEAVIBitmapResource@@PEAV5@@Z
 *     ?Create@CShadowMaskProducer@@SAJAEBVCResourceTag@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCBrush@@$$QEAVCShapePtr@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CProjectedShadow::GenerateApproxBlurIntermediate(
        struct CDrawingContext *a1,
        float a2,
        __int64 *a3,
        _OWORD *a4)
{
  __m128i si128; // xmm0
  __int64 v7; // r8
  __int64 v9; // r9
  DWORD v10; // ebx
  signed __int32 v11; // eax
  __int64 v13; // [rsp+48h] [rbp+7h] BYREF
  char v14; // [rsp+50h] [rbp+Fh]
  __int128 v15; // [rsp+58h] [rbp+17h] BYREF
  __int128 v16; // [rsp+68h] [rbp+27h] BYREF
  __m128i v17[2]; // [rsp+78h] [rbp+37h] BYREF

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *a3 = 0LL;
  v7 = CProjectedShadow::s_cpMaskForBlur;
  v17[0] = si128;
  if ( !CProjectedShadow::s_cpMaskForBlur )
  {
    *(_QWORD *)&v15 = "DWM ProjectedShadow ApproxBlur Mask";
    CProjectedShadow::s_cpMaskForBlur = 0LL;
    v9 = *((_QWORD *)g_pComposition + 95);
    v13 = 0LL;
    v14 = 0;
    v16 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcEmpty;
    DWORD2(v15) = 35;
    v10 = CShadowMaskProducer::Create(
            &v15,
            a1,
            qword_1803BAD80,
            v9,
            (__int64)&v13,
            0,
            &v16,
            (CShadowMaskProducer **)&CProjectedShadow::s_cpMaskForBlur);
    CShapePtr::~CShapePtr((CShapePtr *)&v13);
    if ( (v10 & 0x80000000) != 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x30Du, 0LL);
      return v10;
    }
    v7 = CProjectedShadow::s_cpMaskForBlur;
  }
  *(_QWORD *)&v15 = "DWM ProjectedShadow ApproxBlur Blur";
  DWORD2(v15) = 35;
  v11 = CShadowMaskCachingBlurProducer::Create((__int64)&v15, a1, v7, v17, SLODWORD(a2), a3, a4);
  v10 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x318u, 0LL);
  }
  return v10;
}
