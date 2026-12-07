/*
 * XREFs of ?CreateRenderingEffect@CBrushRenderingEffectFactory@@UEAAJV?$span@PEBVCDrawListBrush@@$0?0@gsl@@PEAPEAVCRenderingEffect@@@Z
 * Callers:
 *     ?GenerateDrawListPrimitive@CBrushDrawListGenerator@@AEBAJPEAUGenerateDrawListParameters@1@@Z
 * Callees:
 *     ??0?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAA@XZ
 *     ??0CDirtyRegionAnnotation@@QEAA@XZ
 *     ??0CDrawListBitmap@@QEAA@XZ
 *     ??0SamplerMode@@QEAA@XZ
 *     ?AddRef@CGDISectionBitmapRealization@@WBII@EAAKXZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCBrushRenderingEffect@@@Z
 *     ?GetSize@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@WBEA@EBA?AUD2D_SIZE_U@@XZ
 *     ?GetSize@CDxHandleBitmapRealization@@WBAA@EBA?AUD2D_SIZE_U@@XZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?IsBoundless@CSurfaceDrawListBrush@@QEBA_NXZ
 *     ?IsOfType@CSurfaceDrawListBrush@@UEBA_NW4DrawListBrushType@@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CBrushRenderingEffectFactory::CreateRenderingEffect(
        struct CBrushRenderingEffect *a1,
        __m128i *a2,
        _QWORD *a3)
{
  _QWORD *v3; // r14
  unsigned int v6; // r12d
  struct CObjectCache *ObjectCache; // rax
  char *v8; // rbx
  int v9; // r10d
  __m128i v10; // xmm6
  char *v11; // rax
  _QWORD *v12; // rsi
  __int64 v13; // rbp
  CDirtyRegionAnnotation *v14; // rdi
  char *v15; // r13
  __int64 v16; // rbp
  CDirtyRegionAnnotation *v17; // rdi
  _QWORD *v18; // rax
  bool v19; // of
  _BYTE *v20; // r14
  char *v21; // rbp
  unsigned __int64 v22; // rcx
  char *v23; // r15
  __int64 v24; // rdi
  bool (__fastcall *v25)(__int64, int); // rax
  __int64 v26; // rcx
  bool v27; // al
  CMILRefCountImpl *v28; // rcx
  CEffectIntermediateProducer *v29; // rsi
  void (*v30)(void); // rax
  __int64 (__fastcall *v31)(CEffectIntermediateProducer *); // rax
  CMILRefCountImpl *v32; // rcx
  __int64 v33; // rsi
  void (*v34)(void); // rax
  __int128 v35; // xmm0
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 (__fastcall *v38)(__int64, __int64 *); // rax
  _DWORD *Size; // rax
  __m128 v40; // xmm3
  __m128 v41; // xmm2
  int v42; // et0
  unsigned int v44; // xmm1_4
  __int64 v45; // [rsp+30h] [rbp-98h] BYREF
  unsigned __int64 v46; // [rsp+38h] [rbp-90h]
  __int64 v47; // [rsp+40h] [rbp-88h]
  unsigned __int64 v48; // [rsp+50h] [rbp-78h]
  __int128 v49; // [rsp+60h] [rbp-68h]
  __int128 v50; // [rsp+70h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  char *v53; // [rsp+E8h] [rbp+20h]
  __int64 v54; // [rsp+E8h] [rbp+20h]

  v3 = a3;
  v6 = 0;
  ObjectCache = CThreadContext::GetObjectCache(a1);
  v8 = 0LL;
  v9 = *((_DWORD *)ObjectCache + 1);
  if ( v9 )
  {
    v8 = (char *)*((_QWORD *)ObjectCache + 1);
    *((_QWORD *)ObjectCache + 1) = *(_QWORD *)v8;
    *((_DWORD *)ObjectCache + 1) = v9 - 1;
  }
  if ( v8 || (v8 = (char *)MIDL_user_allocate(0x110uLL)) != 0LL )
  {
    v10 = *a2;
    v11 = (char *)a1 + 16;
    v12 = (_QWORD *)*((_QWORD *)a1 + 1);
    v53 = v11;
    CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>((__int64)v8);
    v13 = 4LL;
    *(_QWORD *)v8 = &CBrushRenderingEffect::`vftable';
    v14 = (CDirtyRegionAnnotation *)(v8 + 24);
    *((_QWORD *)v8 + 2) = 0LL;
    do
    {
      --v13;
      if ( CDrawListBitmap::CDrawListBitmap == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
      {
        CDirtyRegionAnnotation::CDirtyRegionAnnotation(v14);
      }
      else
      {
        CDrawListBitmap::CDrawListBitmap(v14);
      }
      v14 = (CDirtyRegionAnnotation *)((char *)v14 + 24);
    }
    while ( v13 );
    v15 = v8 + 120;
    v16 = 4LL;
    v17 = (CDirtyRegionAnnotation *)(v8 + 120);
    do
    {
      --v16;
      if ( SamplerMode::SamplerMode == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
      {
        CDirtyRegionAnnotation::CDirtyRegionAnnotation(v17);
      }
      else
      {
        SamplerMode::SamplerMode(v17);
      }
      v17 = (CDirtyRegionAnnotation *)((char *)v17 + 3);
    }
    while ( v16 );
    if ( *((_QWORD **)v8 + 2) != v12 )
    {
      if ( v12 )
      {
        (**(void (__fastcall ***)(_QWORD))*v12)(*v12);
      }
      v18 = (_QWORD *)*((_QWORD *)v8 + 2);
      *((_QWORD *)v8 + 2) = v12;
      if ( v18 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v18 + 8LL))(*v18);
      }
    }
    v48 = v10.m128i_i64[0];
    v19 = 0;
    if ( v10.m128i_i64[0] )
    {
      v54 = v53 - v8;
      v20 = v8 + 260;
      v21 = v8 + 132;
      v22 = _mm_srli_si128(v10, 8).m128i_u64[0];
      v23 = v8 + 32;
      v46 = v22;
      v47 = -260LL - (_QWORD)v8;
      do
      {
        v24 = *(_QWORD *)v22;
        v25 = *(bool (__fastcall **)(__int64, int))(**(_QWORD **)v22 + 8LL);
        v26 = *(_QWORD *)v22;
        if ( v25 == CSurfaceDrawListBrush::IsOfType )
        {
          v27 = CSurfaceDrawListBrush::IsOfType(v26, 2);
        }
        else
        {
          v27 = v25(v26, 2);
        }
        if ( v27 )
        {
          v28 = *(CMILRefCountImpl **)(v24 + 56);
          v29 = (CEffectIntermediateProducer *)*((_QWORD *)v23 - 1);
          *((_QWORD *)v23 - 1) = v28;
          if ( v28 )
          {
            v30 = *(void (**)(void))(*(_QWORD *)v28 + 8LL);
            if ( (char *)v30 == (char *)CMILRefCountImpl::AddReference )
            {
              CMILRefCountImpl::AddReference(v28);
            }
            else
            {
              v30();
            }
          }
          if ( v29 )
          {
            v31 = *(__int64 (__fastcall **)(CEffectIntermediateProducer *))(*(_QWORD *)v29 + 16LL);
            if ( v31 == CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease )
            {
              CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v29);
            }
            else
            {
              v31(v29);
            }
          }
          v32 = *(CMILRefCountImpl **)(v24 + 64);
          v33 = *(_QWORD *)v23;
          *(_QWORD *)v23 = v32;
          if ( v32 )
          {
            v34 = *(void (**)(void))(*(_QWORD *)v32 + 8LL);
            if ( (char *)v34 == (char *)CMILRefCountImpl::AddReference )
            {
              CMILRefCountImpl::AddReference(v32);
            }
            else if ( (char *)v34 == (char *)CGDISectionBitmapRealization::AddRef )
            {
              CGDISectionBitmapRealization::AddRef((__int64)v32);
            }
            else
            {
              v34();
            }
          }
          if ( v33 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
          }
          v23[8] = *(_BYTE *)(v24 + 72);
          *(_WORD *)v15 = *(_WORD *)(v24 + 80);
          v15[2] = *(_BYTE *)(v24 + 82);
          v20[4] = *(_BYTE *)(v24 + 145);
          if ( (unsigned __int64)&v20[v47] >= 4 )
          {
            ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
            __debugbreak();
          }
          *v20 = v20[v54 - 260];
          if ( !*(_BYTE *)(v24 + 145)
            && (*(_BYTE *)(v24 + 52) || CSurfaceDrawListBrush::IsBoundless((CSurfaceDrawListBrush *)v24)) )
          {
            v35 = 0LL;
            v50 = 0LL;
          }
          else
          {
            v35 = *(_OWORD *)(v24 + 120);
          }
          *(_OWORD *)v21 = v35;
          v36 = *(_QWORD *)(v24 + 64);
          v37 = 0LL;
          if ( v36 )
          {
            v38 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v36 + 32LL);
            if ( (char *)v38 == (char *)IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize )
            {
              Size = IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize(v36, &v45);
            }
            else if ( (char *)v38 == (char *)CDxHandleBitmapRealization::GetSize )
            {
              Size = (_DWORD *)CDxHandleBitmapRealization::GetSize(v36, &v45);
            }
            else
            {
              Size = (_DWORD *)v38(v36, &v45);
            }
            v37 = *(_QWORD *)Size;
          }
          v40 = 0LL;
          v41 = 0LL;
          v40.m128_f32[0] = (float)(int)v37;
          v41.m128_f32[0] = (float)SHIDWORD(v37);
          *((_QWORD *)v21 + 2) = _mm_unpacklo_ps(v40, v41).m128_u64[0];
          *((float *)v21 + 6) = 1.0 / (float)(int)v37;
          *((float *)v21 + 7) = 1.0 / (float)SHIDWORD(v37);
        }
        else
        {
          HIDWORD(v49) = *(_DWORD *)(v24 + 68);
          *(float *)&v44 = *((float *)&v49 + 3) * *(float *)(v24 + 60);
          *(float *)&v49 = *((float *)&v49 + 3) * *(float *)(v24 + 56);
          *(_QWORD *)((char *)&v49 + 4) = __PAIR64__(*((float *)&v49 + 3) * *(float *)(v24 + 64), v44);
          *(_OWORD *)v21 = v49;
        }
        ++v20;
        v22 = v46 + 8;
        v46 += 8LL;
        v15 += 3;
        v23 += 24;
        v21 += 32;
        v19 = __OFSUB__(&v20[v47], v48);
      }
      while ( (unsigned __int64)&v20[v47] < v48 );
      v3 = a3;
    }
    v42 = _InterlockedAdd((volatile signed __int32 *)v8 + 2, 1u);
    if ( (v42 < 0) ^ v19 | (v42 == 0) )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        24LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    *v3 = v8;
  }
  else
  {
    v6 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x4Au, 0LL);
  }
  return v6;
}
