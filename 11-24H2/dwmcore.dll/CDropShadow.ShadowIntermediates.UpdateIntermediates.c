/*
 * XREFs of ?UpdateIntermediates@ShadowIntermediates@CDropShadow@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@M@Z
 * Callers:
 *     ?UpdateShadowIntermediates@CDropShadow@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??4?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ?Create@CShadowBlurProducer@@SAJAEBVCResourceTag@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCBrush@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MPEAPEAVIBitmapResource@@PEAV6@@Z
 *     ?CreateFastShadowBitmap@ShadowHelpers@@YAJPEAVCDrawingContext@@@Z
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?IsEquivalentTo@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?IsOfType@CNineGridBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsRectangularShadow@ShadowIntermediates@CDropShadow@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDropShadow::ShadowIntermediates::UpdateIntermediates(
        CDropShadow::ShadowIntermediates *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        float a4)
{
  char IsRectangularShadow; // al
  float v8; // xmm2_4
  float v9; // xmm1_4
  __int64 *v10; // rsi
  __int64 v11; // r15
  struct CDrawingContext *v12; // rdx
  __int64 v13; // rcx
  float v14; // xmm6_4
  bool (__fastcall *v15)(__int64, int); // rax
  unsigned __int32 v17; // edi
  __int64 v19; // rcx
  __int64 v20; // rdi
  signed __int32 v21; // eax
  signed __int32 FastShadowBitmap; // eax
  __int128 v23; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+90h] [rbp+30h] BYREF

  *((_WORD *)this + 34) = 0;
  v24 = (__int64)*a3;
  IsRectangularShadow = CDropShadow::ShadowIntermediates::IsRectangularShadow(this);
  v8 = *(float *)&v24;
  if ( IsRectangularShadow )
  {
    if ( *(float *)&v24 > (float)(a4 + a4) )
    {
      *(float *)&v24 = a4 + a4;
      v8 = a4 + a4;
      *((_BYTE *)this + 68) = 1;
    }
    v9 = *((float *)&v24 + 1);
    if ( *((float *)&v24 + 1) > (float)(a4 + a4) )
    {
      *((float *)&v24 + 1) = a4 + a4;
      v9 = a4 + a4;
      *((_BYTE *)this + 69) = 1;
    }
  }
  else
  {
    v9 = *((float *)&v24 + 1);
  }
  if ( (float)(a4 - 3.4028235e38) >= 0.0 )
  {
    LODWORD(v23) = -8388609;
  }
  else
  {
    *(float *)&v23 = 0.0 - a4;
  }
  if ( (float)(a4 - 3.4028235e38) >= 0.0 )
  {
    DWORD1(v23) = -8388609;
  }
  else
  {
    *((float *)&v23 + 1) = 0.0 - a4;
  }
  if ( (float)(3.4028235e38 - a4) <= v8 )
  {
    DWORD2(v23) = 2139095039;
  }
  else
  {
    *((float *)&v23 + 2) = v8 + a4;
  }
  if ( (float)(3.4028235e38 - a4) <= v9 )
  {
    HIDWORD(v23) = 2139095039;
  }
  else
  {
    *((float *)&v23 + 3) = v9 + a4;
  }
  v10 = (__int64 *)((char *)this + 56);
  if ( *((_QWORD *)this + 7)
    && !TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsEquivalentTo(
          (float *)&v23,
          (struct D2D_RECT_F *)((char *)this + 8)) )
  {
    wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)this + 7);
  }
  v11 = *v10;
  *(_OWORD *)((char *)this + 8) = v23;
  if ( CDropShadow::ShadowIntermediates::IsRectangularShadow(this) && (float)(fminf(a3->width, a3->height) * 0.5) >= a4 )
  {
    if ( !ShadowHelpers::s_cpFastShadowBlur )
    {
      FastShadowBitmap = ShadowHelpers::CreateFastShadowBitmap(a2, v12);
      v17 = FastShadowBitmap;
      if ( FastShadowBitmap < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, FastShadowBitmap, 0x308u, 0LL);
        return v17;
      }
    }
    wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::operator=(
      (CEffectIntermediateProducer **)this + 7,
      (volatile signed __int32 **)&ShadowHelpers::s_cpFastShadowBlur);
    *(_OWORD *)((char *)this + 24) = ShadowHelpers::s_rcFastShadowBlur;
  }
  else if ( !*v10 )
  {
    v19 = *((_QWORD *)this + 6);
    if ( !v19 || (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 64LL))(v19, 22LL) )
    {
      v20 = *((_QWORD *)g_pComposition + 96);
    }
    else
    {
      v20 = *((_QWORD *)this + 6);
    }
    wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)this + 7);
    DWORD2(v23) = 19;
    v21 = CShadowBlurProducer::Create(
            &v23,
            (__int64)a2,
            &v24,
            v20,
            (__m128i *)((char *)this + 8),
            SLODWORD(a4),
            (__int64 *)this + 7,
            (CDropShadow::ShadowIntermediates *)((char *)this + 24),
            (__int64)"DWM DropShadow Blur",
            *((__int64 *)&v23 + 1));
    v17 = v21;
    if ( v21 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x31Du, 0LL);
      return v17;
    }
  }
  v13 = *((_QWORD *)this + 6);
  v14 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  if ( v13 )
  {
    v15 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v13 + 64LL);
    if ( v15 == CNineGridBrush::IsOfType ? CNineGridBrush::IsOfType(v13, 22) : v15(v13, 22) )
    {
      v14 = *(float *)(*((_QWORD *)this + 6) + 116LL);
    }
  }
  if ( v11 != *v10 || *((float *)this + 16) != v14 )
  {
    *((float *)this + 16) = v14;
    *(_QWORD *)this = GetCurrentFrameId();
  }
  return 0;
}
