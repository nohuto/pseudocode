/*
 * XREFs of ?GetBrushParametersWorker@CBitmapResourceRenderStrategy@@KAJPEBVCSurfaceBrush@@PEAVIBitmapResource@@PEAULayoutData@CContent@@W4D2D1_INTERPOLATION_MODE@@PEAVCBrushDrawListGenerator@@@Z
 * Callers:
 *     ?GetBrushParameters@CVisualSurfaceRenderStrategy@@UEBAJPEBVCSurfaceBrush@@PEAVCBrushDrawListGenerator@@@Z
 * Callees:
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??_ECMultiPrimitiveDrawListBrush@@UEAAPEAXI@Z
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ??_GCDrawListPrimitive0@@UEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Alloc@?$CThreadLocalObjectCache@VCSurfaceDrawListBrush@@V1@@@SAPEAX_K@Z
 *     ?FromD2D1InterpolationMode@InterpolationMode@@YA?AW4Enum@1@W4D2D1_INTERPOLATION_MODE@@@Z
 *     ?GetCurrentRenderingRealization@CCachedImageProducer@@UEAAJPEAPEAVIBitmapRealization@@@Z
 *     ?GetCurrentRenderingRealization@CCachedVisualImage@@UEAAJPEAPEAVIBitmapRealization@@@Z
 *     ?GetCurrentRenderingRealization@CCompositionSurfaceBitmap@@UEAAJPEAPEAVIBitmapRealization@@@Z
 *     ?GetSize@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@WBEA@EBA?AUD2D_SIZE_U@@XZ
 *     ?GetSize@CDxHandleBitmapRealization@@WBAA@EBA?AUD2D_SIZE_U@@XZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Reset@CBrushDrawListGenerator@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBitmapResourceRenderStrategy::GetBrushParametersWorker(
        const struct CSurfaceBrush *a1,
        struct IBitmapResource *a2,
        struct CContent::LayoutData *a3,
        int a4,
        struct CBrushDrawListGenerator *a5)
{
  struct CBrushDrawListGenerator *v5; // r14
  __int64 v10; // rax
  unsigned int v11; // ebx
  __int64 (__fastcall *v12)(CCachedVisualImage *, struct IBitmapRealization **); // rax
  __int64 (__fastcall *v13)(CMILRefCountImpl *); // rax
  char v14; // si
  __int64 v15; // rax
  __int64 (__fastcall *v16)(struct IBitmapRealization *, __int64 *); // rax
  _DWORD *Size; // rax
  float v18; // xmm7_4
  float v19; // xmm6_4
  _QWORD *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  _QWORD *v23; // rdi
  int v24; // esi
  CEffectIntermediateProducer *v25; // rcx
  void (*v26)(void); // rax
  struct IBitmapRealization *v27; // rcx
  __int128 v28; // xmm0
  CSurfaceDrawListBrush *v29; // rcx
  CDrawListPrimitive0 *(__fastcall *v30)(CDrawListPrimitive0 *, char); // rax
  char v32; // al
  __int128 v33; // [rsp+38h] [rbp-51h]
  CEffectIntermediateProducer *v34; // [rsp+48h] [rbp-41h] BYREF
  struct IBitmapRealization *v35; // [rsp+50h] [rbp-39h] BYREF
  char v36; // [rsp+58h] [rbp-31h]
  __int64 v37; // [rsp+F0h] [rbp+67h] BYREF
  __int16 v38; // [rsp+F8h] [rbp+6Fh]

  v5 = a5;
  CBrushDrawListGenerator::Reset(a5);
  v10 = *(_QWORD *)a2;
  v11 = 0;
  v34 = 0LL;
  v36 = 0;
  v12 = *(__int64 (__fastcall **)(CCachedVisualImage *, struct IBitmapRealization **))(v10 + 64);
  v35 = 0LL;
  if ( v12 == CCompositionSurfaceBitmap::GetCurrentRenderingRealization )
  {
    CCompositionSurfaceBitmap::GetCurrentRenderingRealization(a2, &v35);
  }
  else if ( v12 == CCachedVisualImage::GetCurrentRenderingRealization )
  {
    CCachedVisualImage::GetCurrentRenderingRealization(a2, &v35);
  }
  else if ( v12 == CCachedImageProducer::GetCurrentRenderingRealization )
  {
    CCachedImageProducer::GetCurrentRenderingRealization(a2, &v35);
  }
  else
  {
    v12(a2, &v35);
  }
  v34 = a2;
  v13 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)a2 + 8LL);
  if ( v13 == CMILRefCountImpl::AddReference )
  {
    CMILRefCountImpl::AddReference(a2);
  }
  else
  {
    v13(a2);
  }
  v14 = InterpolationMode::FromD2D1InterpolationMode(a4);
  v15 = 0LL;
  if ( v35 )
  {
    v16 = *(__int64 (__fastcall **)(struct IBitmapRealization *, __int64 *))(*(_QWORD *)v35 + 32LL);
    if ( (char *)v16 == (char *)IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize )
    {
      Size = IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize((__int64)v35, &v37);
    }
    else if ( (char *)v16 == (char *)CDxHandleBitmapRealization::GetSize )
    {
      Size = (_DWORD *)CDxHandleBitmapRealization::GetSize((__int64)v35, &v37);
    }
    else
    {
      Size = (_DWORD *)v16(v35, &v37);
    }
    v15 = *(_QWORD *)Size;
  }
  v18 = 1.0 / (float)(int)v15;
  v19 = 1.0 / (float)SHIDWORD(v15);
  v20 = CThreadLocalObjectCache<CSurfaceDrawListBrush,CSurfaceDrawListBrush>::Alloc();
  v23 = v20;
  if ( v20 )
  {
    LOBYTE(v38) = v14;
    v24 = 1;
    HIBYTE(v38) = 1;
    v20[1] = 1065353216LL;
    *((_DWORD *)v20 + 4) = 0;
    *(_QWORD *)((char *)v20 + 20) = 1065353216LL;
    *((_DWORD *)v20 + 7) = 0;
    *((_BYTE *)v20 + 52) = 0;
    *v20 = &CSurfaceDrawListBrush::`vftable';
    v25 = v34;
    v20[7] = v34;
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
    v27 = v35;
    v23[8] = v35;
    if ( v27 )
    {
      (*(void (__fastcall **)(struct IBitmapRealization *))(*(_QWORD *)v27 + 8LL))(v27);
    }
    *((_BYTE *)v23 + 72) = v36;
    *((_WORD *)v23 + 40) = v38;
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
      if ( !v35 || (v32 = 1, v34) )
      {
        v32 = 0;
      }
      *((_BYTE *)v23 + 148) = v32;
    }
    *((_BYTE *)v23 + 52) = 1;
    v28 = *(_OWORD *)((char *)a3 + 24);
    *((_DWORD *)v23 + 12) = 50529027;
    *((_OWORD *)v23 + 2) = v28;
    *((float *)&v33 + 1) = v19 * *((float *)a3 + 7);
    *(float *)&v33 = v18 * *((float *)a3 + 6);
    *((_QWORD *)&v33 + 1) = __PAIR64__(v19 * *((float *)a3 + 9), v18 * *((float *)a3 + 8));
    *(_OWORD *)(v23 + 15) = v33;
    *(_OWORD *)(v23 + 1) = *(_OWORD *)a3;
    v23[3] = *((_QWORD *)a3 + 2);
    if ( *((_BYTE *)a1 + 200) )
    {
      v23[17] = _mm_unpacklo_ps((__m128)*((unsigned int *)a3 + 6), (__m128)*((unsigned int *)a3 + 7)).m128_u64[0];
      *((_BYTE *)v23 + 147) = 1;
    }
    v29 = (CSurfaceDrawListBrush *)*((_QWORD *)v5 + 1);
    *((_QWORD *)v5 + 1) = v23;
    if ( v29 )
    {
      v30 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))v29;
      if ( v30 == CSurfaceDrawListBrush::`vector deleting destructor' )
      {
        CSurfaceDrawListBrush::`vector deleting destructor'(v29, 1);
      }
      else if ( v30 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
      {
        CMultiPrimitiveDrawListBrush::`vector deleting destructor'(v29, 1);
      }
      else if ( v30 == CDrawListPrimitive0::`scalar deleting destructor' )
      {
        CDrawListPrimitive0::`scalar deleting destructor'(v29, 1);
      }
      else
      {
        v30(v29, 1);
      }
    }
    if ( *((_DWORD *)v5 + 10) > 1u )
    {
      v24 = *((_DWORD *)v5 + 10);
    }
    *((_DWORD *)v5 + 10) = v24;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Fu, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x3B2u, 0LL);
    v11 = -2147024882;
  }
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v34);
  return v11;
}
