/*
 * XREFs of ?UpdateIntermediates@ShadowIntermediates@CDropShadow@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@M@Z
 * Callers:
 *     ?UpdateShadowIntermediates@CDropShadow@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??$?4VCSystemMemoryBitmap@@Uerr_returncode_policy@wil@@X@?$com_ptr_t@VIBitmapSource@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV?$com_ptr_t@VCSystemMemoryBitmap@@Uerr_returncode_policy@wil@@@1@@Z
 *     ?Create@CShadowBlurProducer@@SAJAEBVCResourceTag@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCBrush@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MPEAPEAVIBitmapResource@@PEAV6@@Z
 *     ?CreateFastShadowBitmap@ShadowHelpers@@YAJPEAVCDrawingContext@@@Z
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?Inflate@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXMM@Z
 *     ?IsEquivalentTo@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?IsRectangularShadow@ShadowIntermediates@CDropShadow@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDropShadow::ShadowIntermediates::UpdateIntermediates(
        CDropShadow::ShadowIntermediates *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        float a4)
{
  char IsRectangularShadow; // al
  float v9; // xmm7_4
  float v10; // xmm3_4
  float v11; // xmm2_4
  __int64 *v12; // rsi
  __int64 v13; // r15
  struct CDrawingContext *v14; // rdx
  __int64 v15; // rcx
  unsigned __int32 v16; // edi
  signed __int32 FastShadowBitmap; // eax
  __int64 v19; // rcx
  __int64 v20; // r14
  signed __int32 v21; // eax
  float v22; // xmm1_4
  __m128i v23; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+30h] BYREF

  *((_WORD *)this + 34) = 0;
  v24 = (__int64)*a3;
  IsRectangularShadow = CDropShadow::ShadowIntermediates::IsRectangularShadow(this);
  v9 = FLOAT_1_0;
  LODWORD(v10) = v24;
  if ( IsRectangularShadow )
  {
    v22 = fmaxf(1.0, a4 + a4);
    if ( *(float *)&v24 > v22 )
    {
      *(float *)&v24 = v22;
      v10 = v22;
      *((_BYTE *)this + 68) = 1;
    }
    v11 = *((float *)&v24 + 1);
    if ( *((float *)&v24 + 1) > v22 )
    {
      *((float *)&v24 + 1) = v22;
      v11 = v22;
      *((_BYTE *)this + 69) = 1;
    }
  }
  else
  {
    v11 = *((float *)&v24 + 1);
  }
  v23.m128i_i64[1] = __PAIR64__(LODWORD(v11), LODWORD(v10));
  v23.m128i_i64[0] = 0LL;
  TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Inflate((float *)v23.m128i_i32, a4, a4);
  v12 = (__int64 *)((char *)this + 56);
  if ( *((_QWORD *)this + 7)
    && !TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsEquivalentTo(
          &v23,
          (const __m128i *)((char *)this + 8)) )
  {
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 7);
  }
  v13 = *v12;
  *(__m128i *)((char *)this + 8) = v23;
  if ( CDropShadow::ShadowIntermediates::IsRectangularShadow(this) && (float)(fminf(a3->width, a3->height) * 0.5) >= a4 )
  {
    if ( !ShadowHelpers::s_cpFastShadowBlur )
    {
      FastShadowBitmap = ShadowHelpers::CreateFastShadowBitmap(a2, v14);
      v16 = FastShadowBitmap;
      if ( FastShadowBitmap < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, FastShadowBitmap, 0x301u, 0LL);
        return v16;
      }
    }
    wil::com_ptr_t<IBitmapSource,wil::err_returncode_policy>::operator=<CSystemMemoryBitmap,wil::err_returncode_policy,void>(
      (__int64 *)this + 7,
      (__int64 *)&ShadowHelpers::s_cpFastShadowBlur);
    *(_OWORD *)((char *)this + 24) = ShadowHelpers::s_rcFastShadowBlur;
  }
  else if ( !*v12 )
  {
    v19 = *((_QWORD *)this + 6);
    if ( !v19 || (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 64LL))(v19, 19LL) )
    {
      v20 = *((_QWORD *)g_pComposition + 95);
    }
    else
    {
      v20 = *((_QWORD *)this + 6);
    }
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 7);
    v23.m128i_i32[2] = 19;
    v21 = CShadowBlurProducer::Create(
            (__int128 *)v23.m128i_i8,
            a2,
            &v24,
            v20,
            (__m128i *)((char *)this + 8),
            SLODWORD(a4),
            (__int64 *)this + 7,
            (CDropShadow::ShadowIntermediates *)((char *)this + 24),
            (__int64)"DWM DropShadow Blur",
            v23.m128i_i64[1]);
    v16 = v21;
    if ( v21 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x316u, 0LL);
      return v16;
    }
  }
  v15 = *((_QWORD *)this + 6);
  if ( v15 && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 64LL))(v15, 19LL) )
  {
    v9 = *(float *)(*((_QWORD *)this + 6) + 116LL);
  }
  if ( v13 != *v12 || *((float *)this + 16) != v9 )
  {
    *((float *)this + 16) = v9;
    *(_QWORD *)this = GetCurrentFrameId();
  }
  return 0;
}
