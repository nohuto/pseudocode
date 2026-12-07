/*
 * XREFs of ?CreateRenderingEffect@CCommonRenderingEffectFactory@@UEAAJV?$span@PEBVCDrawListBrush@@$0?0@gsl@@PEAPEAVCRenderingEffect@@@Z
 * Callers:
 *     ?AppendCpuClipAntialiasEntry@CDrawListEntryBuilder@@AEAAJAEBUMeshDesc@Mesh@@PEBUPrimitiveVertexAttributesDesc@@_NPEA_N@Z
 *     ?GenerateDrawListPrimitive@CBrushDrawListGenerator@@AEBAJPEAUGenerateDrawListParameters@1@@Z
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callees:
 *     ??0?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAA@XZ
 *     ??0CCommonRenderingEffect@@QEAA@V?$span@PEBVCDrawListBrush@@$0?0@gsl@@@Z
 *     ??0CDrawListBitmap@@QEAA@XZ
 *     ??0CThreadContext@@AEAA@XZ
 *     ??0SamplerMode@@QEAA@XZ
 *     ?AddRef@CGDISectionBitmapRealization@@WBII@EAAKXZ
 *     ?Alloc@?$CThreadLocalObjectCache@VCCommonRenderingEffect@@V1@@@SAPEAX_K@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CCommonRenderingEffectFactory::CreateRenderingEffect(__int64 a1, __int128 *a2, _QWORD *a3)
{
  unsigned int v3; // edi
  _QWORD *v4; // r14
  unsigned int v6; // r13d
  _DWORD *Value; // rbp
  int v8; // ecx
  char *v9; // rsi
  HANDLE ProcessHeap; // rax
  __int128 v11; // xmm6
  __int64 (__fastcall *v12)(CMILRefCountImpl *); // rdx
  __int64 (__fastcall *v13)(CEffectIntermediateProducer *); // r8
  CDrawListBitmap *v14; // rcx
  SamplerMode *v15; // rcx
  unsigned __int64 v16; // rax
  unsigned int v17; // r12d
  __int64 v18; // rbp
  volatile signed __int32 *v19; // rcx
  CEffectIntermediateProducer *v20; // r14
  __int64 (__fastcall *v21)(CMILRefCountImpl *); // rax
  int v22; // et0
  __int64 (__fastcall *v23)(CEffectIntermediateProducer *); // rax
  volatile signed __int32 *v24; // rcx
  __int64 v25; // r14
  void (__fastcall *v26)(volatile signed __int32 *, __int64 (__fastcall *)(__int64), __int64 (__fastcall *)(CEffectIntermediateProducer *)); // rax
  int v27; // et0
  bool (__fastcall *v28)(CCompositionSurfaceBitmap *); // rax
  bool v30; // al
  void (__fastcall ***v32)(_QWORD); // rax
  _QWORD *v33; // rax
  __int64 v34; // rbx
  CThreadContext *v35; // rax
  CThreadContext *v36; // rax
  __int128 v37; // [rsp+30h] [rbp-48h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  v3 = 0;
  v4 = a3;
  v6 = 0;
  if ( *(_QWORD *)a2 )
  {
    Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( !Value )
    {
      v35 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
      if ( !v35 || (v36 = CThreadContext::CThreadContext(v35), (Value = v36) == 0LL) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
        ModuleFailFastForHRESULT(0x8007000E, retaddr);
      }
      TlsSetValue(CThreadContext::s_dwTlsIndex, v36);
    }
    v8 = Value[69];
    v9 = 0LL;
    if ( v8 )
    {
      v9 = (char *)*((_QWORD *)Value + 35);
      *((_QWORD *)Value + 35) = *(_QWORD *)v9;
      Value[69] = v8 - 1;
    }
    if ( v9 || (ProcessHeap = GetProcessHeap(), (v9 = (char *)HeapAlloc(ProcessHeap, 0, 0x48uLL)) != 0LL) )
    {
      v11 = *a2;
      v37 = *a2;
      CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>((__int64)v9);
      *(_QWORD *)v9 = &CCommonRenderingEffect::`vftable';
      if ( CDrawListBitmap::CDrawListBitmap == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
      {
        v14 = (CDrawListBitmap *)(v9 + 40);
        *((_QWORD *)v9 + 5) = 0LL;
        *((_QWORD *)v9 + 6) = 0LL;
      }
      else
      {
        CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)(v9 + 16));
        v14 = (CDrawListBitmap *)(v9 + 40);
      }
      if ( CDrawListBitmap::CDrawListBitmap == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
      {
        *((_QWORD *)v14 + 3) = 0LL;
        *((_QWORD *)v14 + 4) = 0LL;
      }
      else
      {
        CDrawListBitmap::CDrawListBitmap(v14);
      }
      if ( SamplerMode::SamplerMode == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
      {
        *((_QWORD *)v9 + 11) = 0LL;
        *((_QWORD *)v9 + 12) = 0LL;
      }
      else
      {
        SamplerMode::SamplerMode((SamplerMode *)(v9 + 64));
      }
      v15 = (SamplerMode *)(v9 + 67);
      if ( SamplerMode::SamplerMode == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
      {
        *(_QWORD *)(v9 + 91) = 0LL;
        *(_QWORD *)(v9 + 99) = 0LL;
      }
      else
      {
        SamplerMode::SamplerMode(v15);
      }
      v16 = v11;
      v9[70] = 1;
      if ( (unsigned __int64)v11 >= 2 )
      {
        v17 = 2;
LABEL_17:
        v12 = CMILRefCountImpl::AddReference;
        v13 = CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease;
        while ( 1 )
        {
          if ( v3 >= v16 )
          {
            ((void (__fastcall *)(SamplerMode *, __int64 (__fastcall *)(CMILRefCountImpl *), __int64 (__fastcall *)(CEffectIntermediateProducer *)))`gsl::details::get_terminate_handler'::`2'::handler)(
              v15,
              CMILRefCountImpl::AddReference,
              CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease);
            __debugbreak();
          }
          _mm_lfence();
          v18 = *(_QWORD *)(*((_QWORD *)&v37 + 1) + 8LL * v3);
          if ( v18 )
          {
            break;
          }
LABEL_39:
          if ( ++v3 >= v17 )
          {
            v4 = a3;
            goto LABEL_43;
          }
          v16 = v37;
        }
        v19 = *(volatile signed __int32 **)(v18 + 56);
        v20 = *(CEffectIntermediateProducer **)&v9[24 * v3 + 16];
        *(_QWORD *)&v9[24 * v3 + 16] = v19;
        if ( v19 )
        {
          v21 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v19 + 8LL);
          if ( v21 == CMILRefCountImpl::AddReference )
          {
            v22 = _InterlockedAdd(v19, 1u);
            if ( !((v22 < 0) ^ __OFSUB__(v21, CMILRefCountImpl::AddReference) | (v22 == 0)) )
            {
              goto LABEL_23;
            }
            wil::details::in1diag3::Log_Hr(
              (wil::details::in1diag3 *)retaddr,
              24LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
          else
          {
            ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(CMILRefCountImpl *), __int64 (__fastcall *)(CEffectIntermediateProducer *)))v21)(
              v19,
              CMILRefCountImpl::AddReference,
              CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease);
          }
          v13 = CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease;
        }
LABEL_23:
        if ( v20 )
        {
          v23 = *(__int64 (__fastcall **)(CEffectIntermediateProducer *))(*(_QWORD *)v20 + 16LL);
          if ( v23 == CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease )
          {
            CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v20);
          }
          else
          {
            ((void (__fastcall *)(CEffectIntermediateProducer *, __int64 (__fastcall *)(CMILRefCountImpl *), __int64 (__fastcall *)(CEffectIntermediateProducer *)))v23)(
              v20,
              v12,
              CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease);
          }
        }
        v24 = *(volatile signed __int32 **)(v18 + 64);
        v25 = *(_QWORD *)&v9[24 * v3 + 24];
        *(_QWORD *)&v9[24 * v3 + 24] = v24;
        if ( v24 )
        {
          v12 = CMILRefCountImpl::AddReference;
          v26 = *(void (__fastcall **)(volatile signed __int32 *, __int64 (__fastcall *)(__int64), __int64 (__fastcall *)(CEffectIntermediateProducer *)))(*(_QWORD *)v24 + 8LL);
          if ( (char *)v26 == (char *)CMILRefCountImpl::AddReference )
          {
            v27 = _InterlockedAdd(v24, 1u);
            if ( (v27 < 0) ^ __OFSUB__(v26, CMILRefCountImpl::AddReference) | (v27 == 0) )
            {
              wil::details::in1diag3::Log_Hr(
                (wil::details::in1diag3 *)retaddr,
                24LL,
                (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                (const char *)0x8007029CLL);
            }
          }
          else if ( (char *)v26 == (char *)CGDISectionBitmapRealization::AddRef )
          {
            CGDISectionBitmapRealization::AddRef((__int64)v24);
          }
          else
          {
            v26(v24, CGDISectionBitmapRealization::AddRef, v13);
          }
        }
        if ( v25 )
        {
          (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(CMILRefCountImpl *), __int64 (__fastcall *)(CEffectIntermediateProducer *)))(*(_QWORD *)v25 + 16LL))(
            v25,
            v12,
            v13);
        }
        v15 = (SamplerMode *)&v9[2 * v3];
        v9[24 * v3 + 32] = *(_BYTE *)(v18 + 72);
        *(_WORD *)((char *)v15 + v3 + 64) = *(_WORD *)(v18 + 80);
        *((_BYTE *)v15 + v3 + 66) = *(_BYTE *)(v18 + 82);
        v30 = 0;
        if ( CCommonRegistryData::EnableCommonSuperSets )
        {
          v15 = *(SamplerMode **)&v9[24 * v3 + 16];
          if ( v15 )
          {
            v28 = *(bool (__fastcall **)(CCompositionSurfaceBitmap *))(*(_QWORD *)v15 + 40LL);
            if ( v28 == CCompositionSurfaceBitmap::IsWhitePixelInTopLeft
               ? *((_BYTE *)v15 + 41)
               : ((__int64 (__fastcall *)(SamplerMode *, bool (__fastcall *)(CCompositionSurfaceBitmap *), __int64 (__fastcall *)(CEffectIntermediateProducer *)))v28)(
                   v15,
                   CCompositionSurfaceBitmap::IsWhitePixelInTopLeft,
                   v13) )
            {
              if ( v3 == 1
                || (v15 = *(SamplerMode **)&v9[24 * v3 + 24]) != 0LL
                && (*(unsigned __int8 (__fastcall **)(SamplerMode *, _QWORD, __int64 (__fastcall *)(CEffectIntermediateProducer *)))(*(_QWORD *)v15 + 64LL))(
                     v15,
                     0LL,
                     v13) )
              {
                v30 = 1;
              }
            }
          }
        }
        v9[70] &= v30;
        v12 = CMILRefCountImpl::AddReference;
        v13 = CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease;
        goto LABEL_39;
      }
      v17 = v11;
      if ( (_DWORD)v11 )
      {
        goto LABEL_17;
      }
LABEL_43:
      (**(void (__fastcall ***)(LPVOID, __int64 (__fastcall *)(CMILRefCountImpl *), __int64 (__fastcall *)(CEffectIntermediateProducer *)))v9)(
        v9,
        v12,
        v13);
      *v4 = v9;
    }
    else
    {
      v6 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x43u, 0LL);
    }
  }
  else
  {
    v32 = (void (__fastcall ***)(_QWORD))CCommonRenderingEffectFactory::s_cpSolidColorEffect;
    if ( CCommonRenderingEffectFactory::s_cpSolidColorEffect )
    {
      goto LABEL_63;
    }
    v33 = CThreadLocalObjectCache<CCommonRenderingEffect,CCommonRenderingEffect>::Alloc();
    if ( v33 )
    {
      v37 = 0uLL;
      v32 = (void (__fastcall ***)(_QWORD))CCommonRenderingEffect::CCommonRenderingEffect(
                                             (__int64)v33,
                                             (unsigned __int64 *)&v37);
      v34 = CCommonRenderingEffectFactory::s_cpSolidColorEffect;
      CCommonRenderingEffectFactory::s_cpSolidColorEffect = (__int64)v32;
      if ( v32 )
      {
        (**v32)(v32);
        v32 = (void (__fastcall ***)(_QWORD))CCommonRenderingEffectFactory::s_cpSolidColorEffect;
      }
    }
    else
    {
      v34 = CCommonRenderingEffectFactory::s_cpSolidColorEffect;
      v32 = 0LL;
      CCommonRenderingEffectFactory::s_cpSolidColorEffect = 0LL;
    }
    if ( v34 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 8LL))(v34);
      v32 = (void (__fastcall ***)(_QWORD))CCommonRenderingEffectFactory::s_cpSolidColorEffect;
    }
    if ( v32 )
    {
LABEL_63:
      *v4 = v32;
      (**(void (__fastcall ***)(__int64))CCommonRenderingEffectFactory::s_cpSolidColorEffect)(CCommonRenderingEffectFactory::s_cpSolidColorEffect);
    }
    else
    {
      v6 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x59u, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x49u, 0LL);
    }
  }
  return v6;
}
