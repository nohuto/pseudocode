/*
 * XREFs of ?Create@CShadowBlurProducer@@SAJAEBVCResourceTag@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCBrush@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MPEAPEAVIBitmapResource@@PEAV6@@Z
 * Callers:
 *     ?CreateFastShadowBitmap@ShadowHelpers@@YAJPEAVCDrawingContext@@@Z
 *     ?UpdateIntermediates@ShadowIntermediates@CDropShadow@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@M@Z
 * Callees:
 *     ??0CCachedImageProducer@@IEAA@XZ
 *     ??R?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@QEBAXPEAVCCachedRealization@CCachedImageProducer@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Initialize@CCachedImageProducer@@IEAAX$$QEAV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?ProduceRealizationInternal@CShadowBlurProducer@@AEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     MIDL_user_allocate
 */

__int64 __fastcall CShadowBlurProducer::Create(
        __int128 *a1,
        struct CDrawingContext *a2,
        __int64 *a3,
        __int64 a4,
        __m128i *a5,
        int a6,
        __int64 *a7,
        _OWORD *a8)
{
  __m128 v12; // xmm6
  float v13; // xmm8_4
  float v14; // xmm9_4
  float v15; // xmm7_4
  float v16; // xmm6_4
  float v17; // xmm8_4
  CCachedImageProducer *v18; // rax
  __int64 v19; // rbx
  __int64 v20; // xmm1_8
  __int128 v21; // xmm0
  int v22; // edi
  __int64 *v23; // rdx
  __int64 v24; // rcx
  __int64 v26; // rcx
  __int64 *v27; // rdx
  __m128i *v28; // [rsp+28h] [rbp-58h] BYREF
  char v29; // [rsp+30h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v12 = (__m128)_mm_loadu_si128(a5);
  v13 = _mm_shuffle_ps(v12, v12, 170).m128_f32[0];
  v14 = v12.m128_f32[0] + 1.0;
  v15 = _mm_shuffle_ps(v12, v12, 85).m128_f32[0] + 1.0;
  v16 = _mm_shuffle_ps(v12, v12, 255).m128_f32[0] + 1.0;
  v17 = v13 + 1.0;
  v18 = (CCachedImageProducer *)MIDL_user_allocate(0x80uLL);
  v19 = (__int64)v18;
  if ( v18 )
  {
    CCachedImageProducer::CCachedImageProducer(v18);
    v20 = *a3;
    *(_QWORD *)(v19 + 16) = &CWindowBackgroundBitmapProducer::`vftable'{for `IBitmapRealization'};
    *(_QWORD *)v19 = &CShadowBlurProducer::`vftable'{for `CMILCOMBaseT<IBitmapResource,IBitmapResource,CMilObjectDeleter>'};
    v21 = *a1;
    *(_QWORD *)(v19 + 96) = a4;
    *(_QWORD *)(v19 + 88) = v20;
    *(_OWORD *)(v19 + 72) = v21;
    LODWORD(v21) = a6;
    *(float *)(v19 + 104) = v14;
    *(float *)(v19 + 108) = v15;
    *(float *)(v19 + 112) = v17;
    *(float *)(v19 + 116) = v16;
    *(_DWORD *)(v19 + 120) = v21;
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v19 + 8));
    a5 = 0LL;
    v28 = 0LL;
    v29 = 1;
    v22 = CShadowBlurProducer::ProduceRealizationInternal(v19, a2, &v28, a8);
    if ( v29 )
    {
      v23 = (__int64 *)a5;
      a5 = v28;
      if ( v23 )
      {
        std::default_delete<CCachedImageProducer::CCachedRealization>::operator()((__int64)v28, v23);
      }
    }
    if ( v22 >= 0 )
    {
      CCachedImageProducer::Initialize(v19, (__int64 **)&a5);
      v27 = (__int64 *)a5;
      *a7 = v19;
      if ( v27 )
      {
        std::default_delete<CCachedImageProducer::CCachedRealization>::operator()(v26, v27);
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        627LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\shadowhelpers.cpp",
        (const char *)(unsigned int)v22);
      if ( a5 )
      {
        std::default_delete<CCachedImageProducer::CCachedRealization>::operator()(v24, a5->m128i_i64);
      }
      CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease((CEffectIntermediateProducer *)v19);
      return (unsigned int)v22;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      621LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\shadowhelpers.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
