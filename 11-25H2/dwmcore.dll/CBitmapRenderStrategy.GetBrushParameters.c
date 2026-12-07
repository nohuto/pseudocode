/*
 * XREFs of ?GetBrushParameters@CBitmapRenderStrategy@@UEBAJPEBVCSurfaceBrush@@PEAVCBrushDrawListGenerator@@@Z
 * Callers:
 *     ?GenerateDrawList@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GetBrushParameters@CMaskBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetBrushParameters@CNineGridBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetInputBrushParameters@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@IIPEAUEffectInput@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??_ECMultiPrimitiveDrawListBrush@@UEAAPEAXI@Z
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ??_GCDrawListPrimitive0@@UEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DCompChromiumK2@@@details@wil@@QEAA_NXZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Alloc@?$CThreadLocalObjectCache@VCSurfaceDrawListBrush@@V1@@@SAPEAX_K@Z
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@PEAPEAVCShape@@@Z
 *     ?FromD2D1InterpolationMode@InterpolationMode@@YA?AW4Enum@1@W4D2D1_INTERPOLATION_MODE@@@Z
 *     ?GetCurrentRenderingRealization@CCachedImageProducer@@UEAAJPEAPEAVIBitmapRealization@@@Z
 *     ?GetCurrentRenderingRealization@CCachedVisualImage@@UEAAJPEAPEAVIBitmapRealization@@@Z
 *     ?GetCurrentRenderingRealization@CCompositionSurfaceBitmap@@UEAAJPEAPEAVIBitmapRealization@@@Z
 *     ?GetSize@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@WBEA@EBA?AUD2D_SIZE_U@@XZ
 *     ?GetSize@CDxHandleBitmapRealization@@WBAA@EBA?AUD2D_SIZE_U@@XZ
 *     ?InternalQueryInterface@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Reset@CBrushDrawListGenerator@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBitmapRenderStrategy::GetBrushParameters(
        CBitmapRenderStrategy *this,
        const struct CSurfaceBrush *a2,
        struct CBrushDrawListGenerator *a3)
{
  CMaskBrush *v5; // rcx
  __int64 (__fastcall *v6)(CMaskBrush *, const struct _GUID *, void **); // rax
  signed __int32 v7; // eax
  signed __int32 v8; // esi
  int v9; // esi
  CCompositionSurfaceBitmap *v10; // rbx
  __int64 v11; // rax
  __int64 (__fastcall *v12)(CCachedVisualImage *, struct IBitmapRealization **); // rax
  __int64 (__fastcall *v13)(CMILRefCountImpl *); // rax
  char v14; // di
  __int64 v15; // rdx
  __int64 (__fastcall *v16)(struct IBitmapRealization *, __int64 *); // rax
  _DWORD *Size; // rax
  float v18; // xmm8_4
  float v19; // xmm7_4
  _QWORD *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  _QWORD *v23; // rbx
  int v24; // edi
  CEffectIntermediateProducer *v25; // rcx
  void (*v26)(void); // rax
  struct IBitmapRealization *v27; // rcx
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __int64 v30; // xmm1_8
  CSurfaceDrawListBrush *v31; // rcx
  CDrawListPrimitive0 *(__fastcall *v32)(CDrawListPrimitive0 *, char); // rax
  char v34; // al
  __int64 v35; // rcx
  __int64 v36; // [rsp+38h] [rbp-69h] BYREF
  __int128 v37; // [rsp+40h] [rbp-61h]
  CEffectIntermediateProducer *v38; // [rsp+50h] [rbp-51h] BYREF
  struct IBitmapRealization *v39; // [rsp+58h] [rbp-49h] BYREF
  char v40; // [rsp+60h] [rbp-41h]
  _OWORD v41[7]; // [rsp+68h] [rbp-39h] BYREF
  __int64 v42; // [rsp+118h] [rbp+77h] BYREF
  CCompositionSurfaceBitmap *v43; // [rsp+120h] [rbp+7Fh] BYREF

  v43 = 0LL;
  v42 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DCompChromiumK2>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DCompChromiumK2>::GetImpl'::`2'::impl,
         (__int64)a2,
         (__int64)a3)
    && (v35 = *((_QWORD *)a2 + 16)) != 0
    && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v35 + 64LL))(v35, 34LL) )
  {
    v5 = *(CMaskBrush **)(*((_QWORD *)a2 + 16) + 72LL);
  }
  else
  {
    v5 = (CMaskBrush *)*((_QWORD *)a2 + 16);
  }
  v6 = **(__int64 (__fastcall ***)(CMaskBrush *, const struct _GUID *, void **))v5;
  if ( v6 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalQueryInterface )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalQueryInterface(
      v5,
      &GUID_b35f2031_4b76_4d4e_b98c_6771dfcc753c,
      (void **)&v43);
  }
  else
  {
    v6(v5, &GUID_b35f2031_4b76_4d4e_b98c_6771dfcc753c, (void **)&v43);
  }
  wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>(&v42);
  memset(v41, 0, 40);
  v7 = CSurfaceBrush::ComputeLayout(
         a2,
         (const struct D2D_SIZE_F *)((char *)a3 + 44),
         (struct CContent::LayoutData *)v41,
         0LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x464u, 0LL);
  }
  else
  {
    v9 = *((_DWORD *)a2 + 31);
    v10 = v43;
    CBrushDrawListGenerator::Reset(a3);
    v11 = *(_QWORD *)v10;
    v38 = 0LL;
    v40 = 0;
    v39 = 0LL;
    v12 = *(__int64 (__fastcall **)(CCachedVisualImage *, struct IBitmapRealization **))(v11 + 64);
    if ( v12 == CCompositionSurfaceBitmap::GetCurrentRenderingRealization )
    {
      CCompositionSurfaceBitmap::GetCurrentRenderingRealization(v10, &v39);
    }
    else if ( v12 == CCachedVisualImage::GetCurrentRenderingRealization )
    {
      CCachedVisualImage::GetCurrentRenderingRealization(v10, &v39);
    }
    else if ( v12 == CCachedImageProducer::GetCurrentRenderingRealization )
    {
      CCachedImageProducer::GetCurrentRenderingRealization(v10, &v39);
    }
    else
    {
      v12(v10, &v39);
    }
    v38 = v10;
    v13 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v10 + 8LL);
    if ( v13 == CMILRefCountImpl::AddReference )
    {
      CMILRefCountImpl::AddReference(v10);
    }
    else
    {
      v13(v10);
    }
    v14 = InterpolationMode::FromD2D1InterpolationMode(v9);
    v15 = 0LL;
    if ( v39 )
    {
      v16 = *(__int64 (__fastcall **)(struct IBitmapRealization *, __int64 *))(*(_QWORD *)v39 + 32LL);
      if ( (char *)v16 == (char *)IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize )
      {
        Size = IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize((__int64)v39, &v36);
      }
      else if ( (char *)v16 == (char *)CDxHandleBitmapRealization::GetSize )
      {
        Size = (_DWORD *)CDxHandleBitmapRealization::GetSize((__int64)v39, &v36);
      }
      else
      {
        Size = (_DWORD *)v16(v39, &v36);
      }
      v15 = *(_QWORD *)Size;
    }
    v18 = 1.0 / (float)(int)v15;
    v19 = 1.0 / (float)SHIDWORD(v15);
    v20 = CThreadLocalObjectCache<CSurfaceDrawListBrush,CSurfaceDrawListBrush>::Alloc();
    v23 = v20;
    if ( v20 )
    {
      LOBYTE(v42) = v14;
      v24 = 1;
      BYTE1(v42) = 1;
      v20[1] = 1065353216LL;
      *((_DWORD *)v20 + 4) = 0;
      *(_QWORD *)((char *)v20 + 20) = 1065353216LL;
      *((_DWORD *)v20 + 7) = 0;
      *((_BYTE *)v20 + 52) = 0;
      *v20 = &CSurfaceDrawListBrush::`vftable';
      v25 = v38;
      v20[7] = v38;
      if ( v25 )
      {
        v26 = *(void (**)(void))(*(_QWORD *)v25 + 8LL);
        if ( (char *)v26 == (char *)CMILRefCountImpl::AddReference )
        {
          CMILRefCountImpl::AddReference(v25);
        }
        else
        {
          v26();
        }
      }
      v27 = v39;
      v23[8] = v39;
      if ( v27 )
      {
        (*(void (__fastcall **)(struct IBitmapRealization *))(*(_QWORD *)v27 + 8LL))(v27);
      }
      *((_BYTE *)v23 + 72) = v40;
      *((_WORD *)v23 + 40) = v42;
      *((_BYTE *)v23 + 82) = 1;
      *((float *)v23 + 21) = v18;
      *((float *)v23 + 25) = v19;
      *((float *)v23 + 27) = 0.0 - (float)(v18 * 0.0);
      *((float *)v23 + 28) = 0.0 - (float)(v19 * 0.0);
      v23[11] = 0LL;
      *((_DWORD *)v23 + 24) = 0;
      *((_DWORD *)v23 + 26) = 0;
      *((_DWORD *)v23 + 29) = 1065353216;
      *((_DWORD *)v23 + 36) = 1;
      *((_BYTE *)v23 + 148) = 0;
      *(_OWORD *)(v23 + 15) = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled(
             (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl,
             v21,
             v22) )
      {
        if ( !v39 || (v34 = 1, v38) )
        {
          v34 = 0;
        }
        *((_BYTE *)v23 + 148) = v34;
      }
      v28 = *(__m128 *)((char *)&v41[1] + 8);
      *((_BYTE *)v23 + 52) = 1;
      *((_DWORD *)v23 + 12) = 50529027;
      v29 = _mm_shuffle_ps(v28, v28, 85);
      *(float *)&v37 = v28.m128_f32[0] * v18;
      *((float *)&v37 + 1) = v29.m128_f32[0] * v19;
      *((float *)&v37 + 2) = _mm_shuffle_ps(v28, v28, 170).m128_f32[0] * v18;
      *((__m128 *)v23 + 2) = v28;
      *((float *)&v37 + 3) = _mm_shuffle_ps(v28, v28, 255).m128_f32[0] * v19;
      *(_OWORD *)(v23 + 15) = v37;
      v8 = 0;
      v30 = *(_QWORD *)&v41[1];
      *(_OWORD *)(v23 + 1) = v41[0];
      v23[3] = v30;
      if ( *((_BYTE *)a2 + 200) )
      {
        *((_BYTE *)v23 + 147) = 1;
        v23[17] = _mm_unpacklo_ps(v28, v29).m128_u64[0];
      }
      v31 = (CSurfaceDrawListBrush *)*((_QWORD *)a3 + 1);
      *((_QWORD *)a3 + 1) = v23;
      if ( v31 )
      {
        v32 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))v31;
        if ( v32 == CSurfaceDrawListBrush::`vector deleting destructor' )
        {
          CSurfaceDrawListBrush::`vector deleting destructor'(v31, 1);
        }
        else if ( v32 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
        {
          CMultiPrimitiveDrawListBrush::`vector deleting destructor'(v31, 1);
        }
        else if ( v32 == CDrawListPrimitive0::`scalar deleting destructor' )
        {
          CDrawListPrimitive0::`scalar deleting destructor'(v31, 1);
        }
        else
        {
          v32(v31, 1);
        }
      }
      if ( *((_DWORD *)a3 + 10) > 1u )
      {
        v24 = *((_DWORD *)a3 + 10);
      }
      *((_DWORD *)a3 + 10) = v24;
    }
    else
    {
      v8 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Fu, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x3B2u, 0LL);
    }
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v38);
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x466u, 0LL);
    }
  }
  wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)&v43);
  return (unsigned int)v8;
}
