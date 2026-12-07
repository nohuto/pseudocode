/*
 * XREFs of ?CreateWithContentRect@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBUD2D_RECT_F@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateDrawListBrush@CShadowMaskProducer@@QEAAJPEAPEAVCDrawListBrush@@@Z
 *     ?CreateShadowOpacityBrush@ShadowIntermediates@CDropShadow@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@MPEAPEAVCDrawListBrush@@@Z
 *     ?DrawImageResource_FillMode@CRenderData@@CAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@PEAVCImageSource@@PEBUD2D_RECT_F@@3M@Z
 *     ?GenerateDrawList@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CVisualBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?GetCasterShadowInputBrush@CProjectedShadow@@AEBAJPEAVCDrawingContext@@PEAPEAVCDrawListBrush@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Alloc@?$CThreadLocalObjectCache@VCSurfaceDrawListBrush@@V1@@@SAPEAX_K@Z
 *     ?GetSize@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@WBEA@EBA?AUD2D_SIZE_U@@XZ
 *     ?GetSize@CDxHandleBitmapRealization@@WBAA@EBA?AUD2D_SIZE_U@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSurfaceDrawListBrush::CreateWithContentRect(__int64 a1, __int16 *a2, float *a3, __int64 a4)
{
  char v4; // bl
  __int64 v6; // rcx
  unsigned int v10; // ebp
  __int64 v11; // rax
  __int64 (__fastcall *v12)(__int64, __int64 *); // rax
  _DWORD *Size; // rax
  float v14; // xmm7_4
  float v15; // xmm6_4
  _QWORD *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  _QWORD *v19; // rdi
  __int16 v20; // r13
  char v21; // r12
  CMILRefCountImpl *v22; // rcx
  void (*v23)(void); // rax
  __int64 v24; // rcx
  __int128 v25; // xmm0
  float v27[12]; // [rsp+30h] [rbp-78h]
  __int64 v28; // [rsp+B0h] [rbp+8h] BYREF

  v4 = 0;
  v6 = *(_QWORD *)(a1 + 8);
  v10 = 0;
  v11 = 0LL;
  if ( v6 )
  {
    v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 32LL);
    if ( (char *)v12 == (char *)IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize )
    {
      Size = IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize(v6, &v28);
    }
    else if ( (char *)v12 == (char *)CDxHandleBitmapRealization::GetSize )
    {
      Size = (_DWORD *)CDxHandleBitmapRealization::GetSize(v6, &v28);
    }
    else
    {
      Size = (_DWORD *)v12(v6, &v28);
    }
    v11 = *(_QWORD *)Size;
  }
  v14 = 1.0 / (float)(int)v11;
  v15 = 1.0 / (float)SHIDWORD(v11);
  v16 = CThreadLocalObjectCache<CSurfaceDrawListBrush,CSurfaceDrawListBrush>::Alloc();
  v19 = v16;
  if ( v16 )
  {
    v20 = *a2;
    v21 = *((_BYTE *)a2 + 2);
    v16[1] = 1065353216LL;
    *((_DWORD *)v16 + 4) = 0;
    *(_QWORD *)((char *)v16 + 20) = 1065353216LL;
    *((_DWORD *)v16 + 7) = 0;
    *((_BYTE *)v16 + 52) = 0;
    *v16 = &CSurfaceDrawListBrush::`vftable';
    v22 = *(CMILRefCountImpl **)a1;
    v16[7] = *(_QWORD *)a1;
    if ( v22 )
    {
      v23 = *(void (**)(void))(*(_QWORD *)v22 + 8LL);
      if ( (char *)v23 == (char *)CMILRefCountImpl::AddReference )
      {
        CMILRefCountImpl::AddReference(v22);
      }
      else
      {
        v23();
      }
    }
    v24 = *(_QWORD *)(a1 + 8);
    v19[8] = v24;
    if ( v24 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
    }
    *((_BYTE *)v19 + 72) = *(_BYTE *)(a1 + 16);
    *((_WORD *)v19 + 40) = v20;
    *((_BYTE *)v19 + 82) = v21;
    *((float *)v19 + 21) = v14;
    *((float *)v19 + 25) = v15;
    *((float *)v19 + 27) = 0.0 - (float)(v14 * 0.0);
    *((float *)v19 + 28) = 0.0 - (float)(v15 * 0.0);
    v19[11] = 0LL;
    *((_DWORD *)v19 + 24) = 0;
    *((_DWORD *)v19 + 26) = 0;
    *((_DWORD *)v19 + 29) = 1065353216;
    *((_DWORD *)v19 + 36) = 1;
    *((_BYTE *)v19 + 148) = 0;
    *(_OWORD *)(v19 + 15) = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled(
           (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl,
           v17,
           v18) )
    {
      if ( *(_QWORD *)(a1 + 8) && !*(_QWORD *)a1 )
      {
        v4 = 1;
      }
      *((_BYTE *)v19 + 148) = v4;
    }
    *(_QWORD *)a4 = v19;
    *((_BYTE *)v19 + 52) = 1;
    v25 = *(_OWORD *)a3;
    *((_DWORD *)v19 + 12) = 50529027;
    *((_OWORD *)v19 + 2) = v25;
    v27[1] = v15 * a3[1];
    v27[0] = v14 * *a3;
    v27[2] = v14 * a3[2];
    v27[3] = v15 * a3[3];
    *(_OWORD *)(*(_QWORD *)a4 + 120LL) = *(_OWORD *)v27;
  }
  else
  {
    v10 = -2147024882;
    *(_QWORD *)a4 = 0LL;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Fu, 0LL);
  }
  return v10;
}
