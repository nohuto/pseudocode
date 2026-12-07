/*
 * XREFs of ?CreateSurfaceDrawListBrushForIntermediate@CRenderingTechnique@@QEBAJIAEBUEffectInput@@PEAPEAVCSurfaceDrawListBrush@@@Z
 * Callers:
 *     ?UpdateDrawListCache@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEBVCDrawListBrush@@PEAUEffectStage@@IPEAVCDrawListCache@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Alloc@?$CThreadLocalObjectCache@VCSurfaceDrawListBrush@@V1@@@SAPEAX_K@Z
 *     ?GetSize@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@WBEA@EBA?AUD2D_SIZE_U@@XZ
 *     ?GetSize@CDxHandleBitmapRealization@@WBAA@EBA?AUD2D_SIZE_U@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ceilf_0
 *     floorf_0
 */

__int64 __fastcall CRenderingTechnique::CreateSurfaceDrawListBrushForIntermediate(
        CRenderingTechnique *this,
        unsigned int a2,
        const struct EffectInput *a3,
        struct CSurfaceDrawListBrush **a4)
{
  __int64 v4; // rbx
  __int64 v7; // rdx
  char v8; // bp
  char v9; // r15
  char v10; // r14
  _QWORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  _QWORD *v14; // rdi
  CMILRefCountImpl *v15; // rcx
  void (*v16)(void); // rax
  __int64 v17; // rcx
  __m128 v18; // xmm6
  float v19; // xmm0_4
  float v20; // xmm9_4
  float v21; // xmm0_4
  float v22; // xmm7_4
  float v23; // xmm0_4
  float v24; // xmm8_4
  float v25; // xmm0_4
  __int64 v26; // rcx
  __int64 (__fastcall *v27)(__int64, __int64 *); // rax
  _DWORD *Size; // rax
  __int64 result; // rax
  char v30; // al
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int64 v32; // [rsp+B0h] [rbp+8h] BYREF

  v4 = 0LL;
  v7 = 44LL * a2;
  v8 = *((_BYTE *)this + v7 + 88);
  v9 = *((_BYTE *)this + v7 + 89);
  if ( !v8 )
  {
    v8 = 1;
    v9 = 1;
  }
  v10 = *((_BYTE *)a3 + 104);
  v11 = CThreadLocalObjectCache<CSurfaceDrawListBrush,CSurfaceDrawListBrush>::Alloc();
  v14 = v11;
  if ( v11 )
  {
    LOBYTE(v32) = v10;
    BYTE1(v32) = v8;
    v11[1] = 1065353216LL;
    *((_DWORD *)v11 + 4) = 0;
    *(_QWORD *)((char *)v11 + 20) = 1065353216LL;
    *((_DWORD *)v11 + 7) = 0;
    *((_BYTE *)v11 + 52) = 0;
    *v11 = &CSurfaceDrawListBrush::`vftable';
    v15 = *(CMILRefCountImpl **)a3;
    v11[7] = *(_QWORD *)a3;
    if ( v15 )
    {
      v16 = *(void (**)(void))(*(_QWORD *)v15 + 8LL);
      if ( (char *)v16 == (char *)CMILRefCountImpl::AddReference )
      {
        CMILRefCountImpl::AddReference(v15);
      }
      else
      {
        v16();
      }
    }
    v17 = *((_QWORD *)a3 + 1);
    v14[8] = v17;
    if ( v17 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
    }
    *((_BYTE *)v14 + 72) = *((_BYTE *)a3 + 16);
    *((_WORD *)v14 + 40) = v32;
    *((_BYTE *)v14 + 82) = v9;
    *((_DWORD *)v14 + 21) = *((_DWORD *)a3 + 12);
    *((_DWORD *)v14 + 22) = *((_DWORD *)a3 + 13);
    *((_DWORD *)v14 + 23) = *((_DWORD *)a3 + 14);
    *((_DWORD *)v14 + 24) = *((_DWORD *)a3 + 15);
    *((_DWORD *)v14 + 25) = *((_DWORD *)a3 + 16);
    *((_DWORD *)v14 + 26) = *((_DWORD *)a3 + 17);
    *((_DWORD *)v14 + 27) = *((_DWORD *)a3 + 18);
    *((_DWORD *)v14 + 28) = *((_DWORD *)a3 + 19);
    *((_DWORD *)v14 + 29) = *((_DWORD *)a3 + 20);
    *((_DWORD *)v14 + 36) = 0;
    *((_BYTE *)v14 + 148) = 0;
    *(_OWORD *)(v14 + 15) = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled(
           (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl,
           v12,
           v13) )
    {
      if ( !*((_QWORD *)a3 + 1) || (v30 = 1, *(_QWORD *)a3) )
      {
        v30 = 0;
      }
      *((_BYTE *)v14 + 148) = v30;
    }
    if ( v10 )
    {
      v18.m128_i32[0] = *((_DWORD *)a3 + 21);
      v19 = floorf_0(v18.m128_f32[0]);
      if ( (float)(v18.m128_f32[0] - v19) < 0.5 )
      {
        v18.m128_f32[0] = v19 + 0.5;
      }
      v20 = *((float *)a3 + 23);
      v21 = ceilf_0(v20);
      if ( (float)(v21 - v20) < 0.5 )
      {
        v20 = v21 - 0.5;
      }
      if ( v18.m128_f32[0] > v20 )
      {
        v18.m128_f32[0] = (float)(*((float *)a3 + 23) + *((float *)a3 + 21)) * 0.5;
        v20 = v18.m128_f32[0];
      }
      v22 = *((float *)a3 + 22);
      v23 = floorf_0(v22);
      if ( (float)(v22 - v23) < 0.5 )
      {
        v22 = v23 + 0.5;
      }
      v24 = *((float *)a3 + 24);
      v25 = ceilf_0(v24);
      if ( (float)(v25 - v24) < 0.5 )
      {
        v24 = v25 - 0.5;
      }
      if ( v22 > v24 )
      {
        v22 = (float)(*((float *)a3 + 24) + *((float *)a3 + 22)) * 0.5;
        v24 = v22;
      }
    }
    else
    {
      v18 = (__m128)_mm_loadu_si128((const __m128i *)((char *)a3 + 84));
      LODWORD(v24) = _mm_shuffle_ps(v18, v18, 255).m128_u32[0];
      LODWORD(v20) = _mm_shuffle_ps(v18, v18, 170).m128_u32[0];
      LODWORD(v22) = _mm_shuffle_ps(v18, v18, 85).m128_u32[0];
    }
    v26 = *((_QWORD *)a3 + 1);
    if ( v26 )
    {
      v27 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 32LL);
      if ( (char *)v27 == (char *)IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize )
      {
        Size = IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize(v26, &v32);
      }
      else if ( (char *)v27 == (char *)CDxHandleBitmapRealization::GetSize )
      {
        Size = (_DWORD *)CDxHandleBitmapRealization::GetSize(v26, &v32);
      }
      else
      {
        Size = (_DWORD *)v27(v26, &v32);
      }
      v4 = *(_QWORD *)Size;
    }
    result = 0LL;
    *((float *)v14 + 30) = v18.m128_f32[0] / (float)(int)v4;
    *((float *)v14 + 31) = v22 / (float)SHIDWORD(v4);
    *((float *)v14 + 32) = v20 / (float)(int)v4;
    *((float *)v14 + 33) = v24 / (float)SHIDWORD(v4);
    *((_BYTE *)v14 + 145) = 1;
    *a4 = (struct CSurfaceDrawListBrush *)v14;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x3Au, 0LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      135LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\renderingtechnique.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  return result;
}
