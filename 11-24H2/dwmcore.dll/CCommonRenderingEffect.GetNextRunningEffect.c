/*
 * XREFs of ?GetNextRunningEffect@CCommonRenderingEffect@@UEAA?AV?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@PEAVCRenderingEffect@@PEA_N@Z
 * Callers:
 *     ?AddRenderingCommand@CBatchOptimizer@@QEAA_N$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 *     ?GetCommonSuperset@CRenderingEffect@@SA?AV?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@PEAV1@0@Z
 * Callees:
 *     ??0?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAA@XZ
 *     ??0?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCRenderingEffect@@@Z
 *     ??0CDrawListBitmap@@QEAA@XZ
 *     ??0CThreadContext@@AEAA@XZ
 *     ??0SamplerMode@@QEAA@XZ
 *     ?AddRef@CGDISectionBitmapRealization@@WBII@EAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

volatile signed __int32 **__fastcall CCommonRenderingEffect::GetNextRunningEffect(
        __int64 (__fastcall ***a1)(CMILRefCountImpl *this),
        volatile signed __int32 **a2,
        volatile signed __int32 *a3,
        _BYTE *a4)
{
  int v8; // edi
  __int64 (__fastcall *v9)(volatile signed __int32 *); // rax
  int v10; // ebp
  __int64 (__fastcall *v11)(CMILRefCountImpl *); // rax
  unsigned int v12; // ecx
  __int64 v13; // rax
  __int64 (__fastcall **v14)(CMILRefCountImpl *); // rax
  __int64 (__fastcall *v15)(CMILRefCountImpl *); // rax
  char v16; // cc
  int v17; // et0
  int v19; // eax
  bool v20; // sf
  int v21; // et0
  volatile signed __int32 *v22; // r15
  LPVOID Value; // rbx
  int v24; // ecx
  volatile signed __int32 *v25; // rdi
  HANDLE ProcessHeap; // rax
  const struct CDrawListBitmap *(__fastcall *v27)(CCommonRenderingEffect *__hidden, unsigned int); // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  const struct CDrawListBitmap *(__fastcall *v30)(CCommonRenderingEffect *__hidden, unsigned int); // rax
  __int64 v31; // r15
  CDrawListBitmap *v32; // rcx
  volatile signed __int32 *v33; // rcx
  CEffectIntermediateProducer *v34; // r14
  void (*v35)(void); // rax
  int v36; // et0
  __int64 (__fastcall *v37)(CEffectIntermediateProducer *); // rax
  volatile signed __int32 *v38; // rcx
  __int64 (__fastcall *v39)(__int64); // rdx
  __int64 v40; // r14
  void (__fastcall *v41)(volatile signed __int32 *, __int64 (__fastcall *)(__int64)); // rax
  int v42; // et0
  __int64 v43; // r14
  CEffectIntermediateProducer *v44; // rsi
  volatile signed __int32 *v45; // rcx
  __int64 (__fastcall *v46)(CMILRefCountImpl *); // rax
  int v47; // et0
  __int64 (__fastcall *v48)(CEffectIntermediateProducer *); // rax
  volatile signed __int32 *v49; // rcx
  __int64 v50; // rsi
  void (*v51)(void); // rax
  int v52; // et0
  volatile signed __int32 *v53; // rcx
  bool (__fastcall *v54)(CCompositionSurfaceBitmap *__hidden); // rax
  char v55; // al
  bool v56; // al
  __int64 v57; // rcx
  bool v58; // al
  int v59; // et0
  volatile signed __int32 *v60; // rdx
  int v61; // et0
  volatile signed __int32 *v62; // rcx
  bool (__fastcall *v63)(CCompositionSurfaceBitmap *__hidden); // rax
  char v64; // al
  int v65; // et0
  __int64 v66; // r8
  CThreadContext *v67; // rax
  CThreadContext *v68; // rax
  volatile signed __int32 *v69; // rcx
  __int16 v70; // [rsp+30h] [rbp-58h]
  __int64 v71; // [rsp+38h] [rbp-50h]
  __int64 v72; // [rsp+40h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  char v74; // [rsp+90h] [rbp+8h]
  char v75; // [rsp+A0h] [rbp+18h]
  __int16 v76; // [rsp+A8h] [rbp+20h]

  *a4 = 0;
  v8 = 65537;
  v9 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a3 + 64LL);
  if ( (char *)v9 == (char *)&CCommonRenderingEffect::GetEffectTypeWithAttributes )
  {
    v10 = 65537;
    if ( !*((_BYTE *)a3 + 70) )
    {
      v10 = 1;
    }
  }
  else
  {
    v10 = v9(a3);
  }
  v11 = (*a1)[8];
  if ( (char *)v11 == (char *)&CCommonRenderingEffect::GetEffectTypeWithAttributes )
  {
    if ( !*((_BYTE *)a1 + 70) )
    {
      v8 = 1;
    }
  }
  else
  {
    v8 = v11((CMILRefCountImpl *)a1);
  }
  if ( v10 != v8 )
  {
    goto LABEL_15;
  }
  if ( a3 == (volatile signed __int32 *)a1 )
  {
    *a4 = 1;
    *a2 = (volatile signed __int32 *)a1;
    v15 = **a1;
    if ( v15 == CMILRefCountImpl::AddReference )
    {
      v65 = _InterlockedAdd((volatile signed __int32 *)a1, 1u);
      v16 = (v65 < 0) ^ __OFSUB__(v15, CMILRefCountImpl::AddReference) | (v65 == 0);
      goto LABEL_17;
    }
    goto LABEL_132;
  }
  v71 = 0LL;
  v12 = 0;
  while ( v12 < 2 )
  {
    v13 = *(_QWORD *)&a3[6 * v12 + 6];
    if ( !a1[3 * v12 + 3] )
    {
      if ( v13 )
      {
        *((_DWORD *)&v71 + v12) = 1;
      }
      goto LABEL_27;
    }
    if ( v13 )
    {
      v14 = a1[3 * v12 + 2];
      if ( v14 )
      {
        if ( v14 != *(__int64 (__fastcall ***)(CMILRefCountImpl *))&a3[6 * v12 + 4]
          || LOBYTE(a1[3 * v12 + 4]) != LOBYTE(a3[6 * v12 + 8]) )
        {
          goto LABEL_15;
        }
      }
      else if ( a1[3 * v12 + 3] != *(__int64 (__fastcall ***)(CMILRefCountImpl *))&a3[6 * v12 + 6]
             || LOBYTE(a1[3 * v12 + 4]) != LOBYTE(a3[6 * v12 + 8]) )
      {
        goto LABEL_15;
      }
      v66 = 3LL * v12;
      if ( *((_BYTE *)a1 + v66 + 64) != *((_BYTE *)a3 + v66 + 64)
        || *((_BYTE *)a1 + v66 + 65) != *((_BYTE *)a3 + v66 + 65)
        || *((_BYTE *)a1 + v66 + 66) != *((_BYTE *)a3 + v66 + 66) )
      {
        goto LABEL_15;
      }
LABEL_27:
      ++v12;
    }
    else
    {
      *((_DWORD *)&v71 + v12++) = -1;
    }
  }
  if ( !*((_BYTE *)a1 + 70) )
  {
    if ( !v71 )
    {
      *a4 = 1;
      v60 = (volatile signed __int32 *)a1;
      goto LABEL_98;
    }
LABEL_15:
    *a2 = a3;
    v15 = **(__int64 (__fastcall ***)(CMILRefCountImpl *))a3;
    if ( v15 == CMILRefCountImpl::AddReference )
    {
      v17 = _InterlockedAdd(a3, 1u);
      v16 = (v17 < 0) ^ __OFSUB__(v15, CMILRefCountImpl::AddReference) | (v17 == 0);
LABEL_17:
      if ( v16 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      return a2;
    }
LABEL_131:
    v69 = a3;
    goto LABEL_144;
  }
  v19 = HIDWORD(v71);
  v20 = (int)v71 < 0;
  if ( (int)v71 > 0 )
  {
    goto LABEL_30;
  }
  if ( SHIDWORD(v71) > 0 )
  {
    v20 = (int)v71 < 0;
LABEL_30:
    if ( !v20 && v71 >= 0 )
    {
      *a4 = 1;
      *a2 = a3;
      v15 = **(__int64 (__fastcall ***)(CMILRefCountImpl *))a3;
      if ( v15 == CMILRefCountImpl::AddReference )
      {
        v61 = _InterlockedAdd(a3, 1u);
        v16 = (v61 < 0) ^ __OFSUB__(v15, CMILRefCountImpl::AddReference) | (v61 == 0);
        goto LABEL_17;
      }
      goto LABEL_131;
    }
    if ( CCommonRegistryData::EnableCommonSuperSets )
    {
      v20 = (int)v71 < 0;
      *a4 = 1;
      v22 = a3;
      if ( v20 )
      {
        v22 = (volatile signed __int32 *)a1;
      }
      if ( v19 >= 0 )
      {
        a1 = (__int64 (__fastcall ***)(CMILRefCountImpl *))a3;
      }
      Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
      if ( !Value )
      {
        v67 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
        if ( !v67 || (v68 = CThreadContext::CThreadContext(v67), (Value = v68) == 0LL) )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
          ModuleFailFastForHRESULT(0x8007000E, retaddr);
        }
        TlsSetValue(CThreadContext::s_dwTlsIndex, v68);
      }
      v24 = *((_DWORD *)Value + 69);
      v25 = 0LL;
      if ( v24 )
      {
        v25 = (volatile signed __int32 *)*((_QWORD *)Value + 35);
        *((_QWORD *)Value + 35) = *(_QWORD *)v25;
        *((_DWORD *)Value + 69) = v24 - 1;
      }
      if ( !v25 )
      {
        ProcessHeap = GetProcessHeap();
        v25 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 0, 0x48uLL);
        if ( !v25 )
        {
          ModuleFailFastForHRESULT(0x8007000E, retaddr);
        }
      }
      v70 = *(_WORD *)((char *)a1 + 67);
      v75 = *((_BYTE *)a1 + 69);
      v27 = (const struct CDrawListBitmap *(__fastcall *)(CCommonRenderingEffect *__hidden, unsigned int))(*a1)[2];
      if ( v27 == CCommonRenderingEffect::GetBitmap )
      {
        v28 = (__int64)(a1 + 5);
      }
      else
      {
        v28 = (__int64)v27((CCommonRenderingEffect *)a1, 1u);
      }
      v29 = *(_QWORD *)v22;
      v72 = v28;
      v76 = *((_WORD *)v22 + 32);
      v74 = *((_BYTE *)v22 + 66);
      v30 = *(const struct CDrawListBitmap *(__fastcall **)(CCommonRenderingEffect *__hidden, unsigned int))(v29 + 16);
      if ( v30 == CCommonRenderingEffect::GetBitmap )
      {
        v31 = (__int64)(v22 + 4);
      }
      else
      {
        v31 = (__int64)v30((CCommonRenderingEffect *)v22, 0);
      }
      CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>((__int64)v25);
      *(_QWORD *)v25 = &CCommonRenderingEffect::`vftable';
      if ( CDrawListBitmap::CDrawListBitmap == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
      {
        v32 = (CDrawListBitmap *)(v25 + 10);
        *((_QWORD *)v25 + 5) = 0LL;
        *((_QWORD *)v25 + 6) = 0LL;
      }
      else
      {
        CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)(v25 + 4));
        v32 = (CDrawListBitmap *)(v25 + 10);
      }
      if ( CDrawListBitmap::CDrawListBitmap == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
      {
        *((_QWORD *)v32 + 3) = 0LL;
        *((_QWORD *)v32 + 4) = 0LL;
      }
      else
      {
        CDrawListBitmap::CDrawListBitmap(v32);
      }
      if ( SamplerMode::SamplerMode == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
      {
        *((_QWORD *)v25 + 11) = 0LL;
        *((_QWORD *)v25 + 12) = 0LL;
      }
      else
      {
        SamplerMode::SamplerMode((SamplerMode *)(v25 + 16));
      }
      if ( SamplerMode::SamplerMode == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
      {
        *(_QWORD *)((char *)v25 + 91) = 0LL;
        *(_QWORD *)((char *)v25 + 99) = 0LL;
      }
      else
      {
        SamplerMode::SamplerMode((SamplerMode *)((char *)v25 + 67));
      }
      v33 = *(volatile signed __int32 **)v31;
      v34 = (CEffectIntermediateProducer *)*((_QWORD *)v25 + 2);
      *((_QWORD *)v25 + 2) = *(_QWORD *)v31;
      if ( v33 )
      {
        v35 = *(void (**)(void))(*(_QWORD *)v33 + 8LL);
        if ( (char *)v35 == (char *)CMILRefCountImpl::AddReference )
        {
          v36 = _InterlockedAdd(v33, 1u);
          if ( (v36 < 0) ^ __OFSUB__(v35, CMILRefCountImpl::AddReference) | (v36 == 0) )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              24LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
        }
        else
        {
          v35();
        }
      }
      if ( v34 )
      {
        v37 = *(__int64 (__fastcall **)(CEffectIntermediateProducer *))(*(_QWORD *)v34 + 16LL);
        if ( v37 == CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease )
        {
          CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v34);
        }
        else
        {
          v37(v34);
        }
      }
      v38 = *(volatile signed __int32 **)(v31 + 8);
      v39 = CGDISectionBitmapRealization::AddRef;
      v40 = *((_QWORD *)v25 + 3);
      *((_QWORD *)v25 + 3) = v38;
      if ( v38 )
      {
        v41 = *(void (__fastcall **)(volatile signed __int32 *, __int64 (__fastcall *)(__int64)))(*(_QWORD *)v38 + 8LL);
        if ( (char *)v41 == (char *)CMILRefCountImpl::AddReference )
        {
          v42 = _InterlockedAdd(v38, 1u);
          if ( (v42 < 0) ^ __OFSUB__(v41, CMILRefCountImpl::AddReference) | (v42 == 0) )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              24LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
        }
        else if ( (char *)v41 == (char *)CGDISectionBitmapRealization::AddRef )
        {
          CGDISectionBitmapRealization::AddRef((__int64)v38);
        }
        else
        {
          v41(v38, CGDISectionBitmapRealization::AddRef);
        }
      }
      if ( v40 )
      {
        (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(__int64)))(*(_QWORD *)v40 + 16LL))(v40, v39);
      }
      v43 = v72;
      *((_BYTE *)v25 + 32) = *(_BYTE *)(v31 + 16);
      v44 = (CEffectIntermediateProducer *)*((_QWORD *)v25 + 5);
      v45 = *(volatile signed __int32 **)v43;
      *((_QWORD *)v25 + 5) = *(_QWORD *)v43;
      if ( v45 )
      {
        v46 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v45 + 8LL);
        if ( v46 == CMILRefCountImpl::AddReference )
        {
          v47 = _InterlockedAdd(v45, 1u);
          if ( (v47 < 0) ^ __OFSUB__(v46, CMILRefCountImpl::AddReference) | (v47 == 0) )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              24LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
        }
        else
        {
          ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(__int64)))v46)(v45, v39);
        }
      }
      if ( v44 )
      {
        v48 = *(__int64 (__fastcall **)(CEffectIntermediateProducer *))(*(_QWORD *)v44 + 16LL);
        if ( v48 == CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease )
        {
          CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v44);
        }
        else
        {
          ((void (__fastcall *)(CEffectIntermediateProducer *, __int64 (__fastcall *)(__int64)))v48)(v44, v39);
        }
      }
      v49 = *(volatile signed __int32 **)(v43 + 8);
      v50 = *((_QWORD *)v25 + 6);
      *((_QWORD *)v25 + 6) = v49;
      if ( v49 )
      {
        v51 = *(void (**)(void))(*(_QWORD *)v49 + 8LL);
        if ( (char *)v51 == (char *)CMILRefCountImpl::AddReference )
        {
          v52 = _InterlockedAdd(v49, 1u);
          if ( (v52 < 0) ^ __OFSUB__(v51, CMILRefCountImpl::AddReference) | (v52 == 0) )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              24LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
        }
        else if ( (char *)v51 == (char *)CGDISectionBitmapRealization::AddRef )
        {
          CGDISectionBitmapRealization::AddRef((__int64)v49);
        }
        else
        {
          v51();
        }
      }
      if ( v50 )
      {
        (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(__int64)))(*(_QWORD *)v50 + 16LL))(v50, v39);
      }
      *((_BYTE *)v25 + 56) = *(_BYTE *)(v43 + 16);
      *((_WORD *)v25 + 32) = v76;
      *((_BYTE *)v25 + 66) = v74;
      *(_WORD *)((char *)v25 + 67) = v70;
      *((_BYTE *)v25 + 69) = v75;
      v56 = 1;
      if ( *(_QWORD *)(v31 + 8) )
      {
        if ( !CCommonRegistryData::EnableCommonSuperSets
          || (v53 = *(volatile signed __int32 **)v31) == 0LL
          || ((v54 = *(bool (__fastcall **)(CCompositionSurfaceBitmap *__hidden))(*(_QWORD *)v53 + 40LL),
               v54 != CCompositionSurfaceBitmap::IsWhitePixelInTopLeft)
            ? (v55 = ((__int64 (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(__int64)))v54)(v53, v39))
            : (v55 = *((_BYTE *)v53 + 41)),
              !v55
           || (v57 = *(_QWORD *)(v31 + 8)) == 0
           || !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v57 + 64LL))(v57, 0LL)) )
        {
          v56 = 0;
        }
      }
      *((_BYTE *)v25 + 70) = v56;
      v58 = 1;
      if ( *(_QWORD *)(v43 + 8) )
      {
        if ( !CCommonRegistryData::EnableCommonSuperSets
          || (v62 = *(volatile signed __int32 **)v43) == 0LL
          || ((v63 = *(bool (__fastcall **)(CCompositionSurfaceBitmap *__hidden))(*(_QWORD *)v62 + 40LL),
               v63 != CCompositionSurfaceBitmap::IsWhitePixelInTopLeft)
            ? (v64 = ((__int64 (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(__int64)))v63)(v62, v39))
            : (v64 = *((_BYTE *)v62 + 41)),
              !v64) )
        {
          v58 = 0;
        }
      }
      *((_BYTE *)v25 + 70) &= v58;
      *a2 = v25;
      v15 = **(__int64 (__fastcall ***)(CMILRefCountImpl *))v25;
      if ( v15 == CMILRefCountImpl::AddReference )
      {
        v59 = _InterlockedAdd(v25, 1u);
        v16 = (v59 < 0) ^ __OFSUB__(v15, CMILRefCountImpl::AddReference) | (v59 == 0);
        goto LABEL_17;
      }
      v69 = v25;
      goto LABEL_144;
    }
    v60 = a3;
LABEL_98:
    wil::com_ptr_t<CRenderingEffect,wil::err_returncode_policy>::com_ptr_t<CRenderingEffect,wil::err_returncode_policy>(
      a2,
      v60);
    return a2;
  }
  *a4 = 1;
  *a2 = (volatile signed __int32 *)a1;
  v15 = **a1;
  if ( v15 == CMILRefCountImpl::AddReference )
  {
    v21 = _InterlockedAdd((volatile signed __int32 *)a1, 1u);
    v16 = (v21 < 0) ^ __OFSUB__(v15, CMILRefCountImpl::AddReference) | (v21 == 0);
    goto LABEL_17;
  }
LABEL_132:
  v69 = (volatile signed __int32 *)a1;
LABEL_144:
  v15((CMILRefCountImpl *)v69);
  return a2;
}
