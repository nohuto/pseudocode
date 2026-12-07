/*
 * XREFs of ?Create@CCpuClipAntialiasDrawListEntry@@SAJAEBUCpuClipAntialiasEntryParams@@$$QEAV?$unique_ptr@VUVData@CCpuClipAntialiasSink@@U?$default_delete@VUVData@CCpuClipAntialiasSink@@@std@@@std@@PEAPEAV1@@Z
 * Callers:
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ??1?$unique_ptr@VCDrawListPrimitive@@U?$default_delete@VCDrawListPrimitive@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_E?$CCachableStorage@VCDrawListPrimitive4@@$0BA@@PrimitiveStorage@@UEAAPEAXI@Z
 *     ??_E?$CCachableStorage@VCDrawListPrimitive8@@$0BA@@PrimitiveStorage@@UEAAPEAXI@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 *     PrimitiveStorage::Alloc_16_
 */

__int64 __fastcall CCpuClipAntialiasDrawListEntry::Create(__int64 a1, __int64 *a2, _QWORD *a3)
{
  float v4; // xmm2_4
  __int64 v6; // r14
  float v8; // xmm0_4
  __int64 v9; // r14
  float v10; // xmm0_4
  unsigned __int16 v11; // cx
  __int64 v12; // rdx
  unsigned __int64 v13; // rdi
  __int64 v14; // rbx
  float v15; // xmm9_4
  float v16; // xmm8_4
  float v17; // xmm7_4
  float v18; // xmm6_4
  unsigned int v19; // ecx
  unsigned __int64 v20; // rax
  float v21; // xmm0_4
  float v22; // xmm3_4
  unsigned int v23; // ecx
  unsigned __int64 v24; // rax
  __int64 v25; // rax
  char v26; // r14
  char *v27; // rbx
  __int64 v28; // rdi
  char v29; // r15
  char *v30; // rax
  __int128 v31; // xmm0
  int v32; // edi
  _QWORD **v33; // rcx
  void (__fastcall *v34)(_QWORD, _QWORD, _QWORD); // rax
  float v35; // xmm11_4
  _DWORD *Value; // rdi
  int v37; // ecx
  char *v38; // rbx
  HANDLE ProcessHeap; // rax
  void *v40; // rcx
  volatile signed __int32 *v41; // rcx
  void (*v42)(void); // rax
  int v43; // et0
  __int64 v44; // rcx
  int v45; // eax
  _OWORD *v46; // rcx
  _QWORD *v47; // rcx
  __int64 v48; // rax
  CMILRefCountImpl *v49; // rcx
  char v50; // of
  void (*v51)(void); // rax
  int v52; // et0
  struct CDrawListPrimitive8 *(__fastcall ***v53)(struct CDrawListPrimitive8 *, char); // rcx
  struct CDrawListPrimitive8 *(__fastcall *v54)(struct CDrawListPrimitive8 *, char); // rax
  __int64 v56; // rdx
  unsigned int v57; // r8d
  unsigned __int64 v58; // rcx
  float v59; // xmm2_4
  float v60; // xmm1_4
  float v61; // xmm1_4
  float v62; // xmm0_4
  float v63; // xmm2_4
  void (__fastcall *v64)(void *, __int64); // rax
  CThreadContext *v65; // rax
  CThreadContext *v66; // rax
  float v67; // xmm0_4
  float v68; // xmm3_4
  __int64 v69; // rcx
  unsigned __int64 v70; // rax
  float v71; // xmm2_4
  float v72; // xmm0_4
  float v73; // xmm1_4
  float v74; // xmm2_4
  float v75; // [rsp+38h] [rbp-69h] BYREF
  void *lpMem; // [rsp+40h] [rbp-61h] BYREF
  __int128 v77; // [rsp+48h] [rbp-59h]
  _QWORD v78[3]; // [rsp+58h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]
  float Y; // [rsp+108h] [rbp+67h] BYREF
  float v81; // [rsp+120h] [rbp+7Fh] BYREF

  v4 = *(float *)(a1 + 60);
  v6 = *(_QWORD *)(a1 + 48);
  v77 = _xmm_ff7fffffff7fffff7f7fffff7f7fffff;
  v8 = *(float *)(a1 + 64);
  if ( v4 < v8 )
  {
    v9 = *(_QWORD *)(v6 + 40);
    Y = 0.0;
    v10 = modff(v8, &Y);
    v11 = (int)Y - 1;
    if ( COERCE_FLOAT(LODWORD(v10) & _xmm) >= 0.000081380211 )
    {
      v11 = (int)Y;
    }
    v12 = v11 - (unsigned __int16)(int)v4 + 1;
    v13 = 2 * v12 + 2;
    v14 = *(_QWORD *)(v9 + 40) + 8LL * (unsigned __int16)(2 * (int)v4);
    if ( !v14 && 2 * v12 != -2 || !*(_QWORD *)(v9 + 48) && 6 * v12 )
    {
      goto LABEL_6;
    }
    v67 = *(float *)(a1 + 60);
    v81 = 0.0;
    v68 = modff(v67, &v81);
    v69 = 0LL;
    if ( v68 > 0.000081380211 )
    {
      v35 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      v77 = _xmm_ff7fffffff7fffff7f7fffff7f7fffff;
      v18 = *((float *)&_xmm_ff7fffffff7fffff7f7fffff7f7fffff + 3);
      v17 = *((float *)&_xmm_ff7fffffff7fffff7f7fffff7f7fffff + 2);
      v16 = *((float *)&_xmm_ff7fffffff7fffff7f7fffff7f7fffff + 1);
      LODWORD(v15) = _xmm_ff7fffffff7fffff7f7fffff7f7fffff;
      while ( (unsigned int)v69 < v13 )
      {
        v70 = (unsigned int)(v69 + 2);
        if ( v70 >= v13 )
        {
          break;
        }
        v71 = (float)(1.0 - v68) * *(float *)(v14 + 8 * v69 + 4);
        v72 = (float)(1.0 - v68) * *(float *)(v14 + 8 * v69);
        v69 = (unsigned int)(v69 + 1);
        v73 = (float)(v68 * *(float *)(v14 + 8 * v70)) + v72;
        v74 = v71 + (float)(v68 * *(float *)(v14 + 8 * v70 + 4));
        v15 = fminf(v15, v73);
        v17 = fmaxf(v17, v73);
        v16 = fminf(v16, v74);
        *(float *)&v77 = v15;
        v18 = fmaxf(v18, v74);
        *(_QWORD *)((char *)&v77 + 4) = __PAIR64__(LODWORD(v17), LODWORD(v16));
        *((float *)&v77 + 3) = v18;
        if ( (unsigned int)v69 >= 2 )
        {
          goto LABEL_17;
        }
      }
LABEL_6:
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    v77 = _xmm_ff7fffffff7fffff7f7fffff7f7fffff;
    v18 = *((float *)&_xmm_ff7fffffff7fffff7f7fffff7f7fffff + 3);
    v17 = *((float *)&_xmm_ff7fffffff7fffff7f7fffff7f7fffff + 2);
    v16 = *((float *)&_xmm_ff7fffffff7fffff7f7fffff7f7fffff + 1);
    LODWORD(v15) = _xmm_ff7fffffff7fffff7f7fffff7f7fffff;
    do
    {
      if ( (unsigned int)v69 >= v13 )
      {
        goto LABEL_6;
      }
      v15 = fminf(v15, *(float *)(v14 + 8 * v69));
      v16 = fminf(v16, *(float *)(v14 + 8 * v69 + 4));
      v17 = fmaxf(v17, *(float *)(v14 + 8 * v69));
      v18 = fmaxf(v18, *(float *)(v14 + 8 * v69 + 4));
      v69 = (unsigned int)(v69 + 1);
      *(_QWORD *)&v77 = __PAIR64__(LODWORD(v16), LODWORD(v15));
      *((_QWORD *)&v77 + 1) = __PAIR64__(LODWORD(v18), LODWORD(v17));
    }
    while ( (unsigned int)v69 < 2 );
    v35 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
LABEL_17:
    v19 = 2;
    if ( v13 - 2 > 2 )
    {
      v20 = 2LL;
      while ( v20 < v13 )
      {
        v15 = fminf(v15, *(float *)(v14 + 8 * v20));
        v16 = fminf(v16, *(float *)(v14 + 8 * v20 + 4));
        v17 = fmaxf(v17, *(float *)(v14 + 8 * v20));
        v18 = fmaxf(v18, *(float *)(v14 + 8 * v20 + 4));
        v20 = ++v19;
        *(_QWORD *)&v77 = __PAIR64__(LODWORD(v16), LODWORD(v15));
        *((_QWORD *)&v77 + 1) = __PAIR64__(LODWORD(v18), LODWORD(v17));
        if ( v19 >= v13 - 2 )
        {
          goto LABEL_8;
        }
      }
      goto LABEL_6;
    }
LABEL_8:
    v21 = *(float *)(a1 + 64);
    v75 = 0.0;
    v22 = modff(v21, &v75);
    if ( v22 > 0.000081380211 )
    {
      v56 = (unsigned int)(v13 - 4);
      v57 = v56 + 2;
      v58 = (unsigned int)(v56 + 2);
      if ( v58 < v13 )
      {
        while ( (unsigned int)v56 < v13 && v58 < v13 )
        {
          ++v57;
          v59 = (float)(v35 - v22) * *(float *)(v14 + 8 * v56 + 4);
          v60 = (float)(v35 - v22) * *(float *)(v14 + 8 * v56);
          v56 = (unsigned int)(v56 + 1);
          v61 = v60 + (float)(v22 * *(float *)(v14 + 8 * v58));
          v62 = v22 * *(float *)(v14 + 8 * v58 + 4);
          v58 = v57;
          v63 = v59 + v62;
          v15 = fminf(v15, v61);
          v17 = fmaxf(v17, v61);
          v16 = fminf(v16, v63);
          *(float *)&v77 = v15;
          v18 = fmaxf(v18, v63);
          *(_QWORD *)((char *)&v77 + 4) = __PAIR64__(LODWORD(v17), LODWORD(v16));
          *((float *)&v77 + 3) = v18;
          if ( v57 >= v13 )
          {
            goto LABEL_11;
          }
        }
        goto LABEL_6;
      }
    }
    else
    {
      v23 = v13 - 2;
      v24 = (unsigned int)(v13 - 2);
      if ( v24 < v13 )
      {
        do
        {
          v15 = fminf(v15, *(float *)(v14 + 8 * v24));
          v16 = fminf(v16, *(float *)(v14 + 8 * v24 + 4));
          v17 = fmaxf(v17, *(float *)(v14 + 8 * v24));
          v18 = fmaxf(v18, *(float *)(v14 + 8 * v24 + 4));
          v24 = ++v23;
          *(_QWORD *)&v77 = __PAIR64__(LODWORD(v16), LODWORD(v15));
          *((_QWORD *)&v77 + 1) = __PAIR64__(LODWORD(v18), LODWORD(v17));
        }
        while ( v23 < v13 );
      }
    }
  }
LABEL_11:
  v25 = *(_QWORD *)(a1 + 48);
  v26 = *(_BYTE *)(a1 + 80);
  v27 = 0LL;
  v78[0] = 0LL;
  v28 = *(_QWORD *)(v25 + 40);
  LODWORD(v25) = *(_DWORD *)(a1 + 72);
  lpMem = 0LL;
  v29 = *(_BYTE *)(v28 + 80);
  v78[1] = (unsigned int)v25;
  v30 = PrimitiveStorage::Alloc_16_((unsigned int *)v78);
  if ( v30 )
  {
    v31 = v77;
    v30[80] = v29;
    v27 = v30;
    v30[81] = v26;
    *(_OWORD *)(v30 + 56) = v31;
    *((_QWORD *)v30 + 9) = *(_QWORD *)(v28 + 72);
    v32 = 0;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x6Cu, 0LL);
    v32 = -2147024882;
  }
  v33 = (_QWORD **)lpMem;
  lpMem = v27;
  if ( v33 )
  {
    v34 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))**v33;
    if ( (char *)v34 == (char *)CDrawListPrimitive0::`scalar deleting destructor' )
    {
      operator delete(v33);
    }
    else if ( (char *)v34 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor' )
    {
      PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor'(
        (struct CDrawListPrimitive8 *)v33,
        1);
    }
    else if ( (char *)v34 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor' )
    {
      PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor'(v33, 1);
    }
    else
    {
      v34(v33, 1LL, PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor');
    }
  }
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      30LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiasdrawlistentry.cpp",
      (const char *)(unsigned int)v32);
    std::unique_ptr<CDrawListPrimitive>::~unique_ptr<CDrawListPrimitive>((_QWORD ***)&lpMem);
    return (unsigned int)v32;
  }
  else
  {
    Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( !Value )
    {
      v65 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
      if ( !v65 || (v66 = CThreadContext::CThreadContext(v65), (Value = v66) == 0LL) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
        ModuleFailFastForHRESULT(0x8007000E, retaddr);
      }
      TlsSetValue(CThreadContext::s_dwTlsIndex, v66);
    }
    v37 = Value[41];
    v38 = 0LL;
    if ( v37 )
    {
      v38 = (char *)*((_QWORD *)Value + 21);
      *((_QWORD *)Value + 21) = *(_QWORD *)v38;
      Value[41] = v37 - 1;
    }
    if ( v38 || (ProcessHeap = GetProcessHeap(), (v38 = (char *)HeapAlloc(ProcessHeap, 0, 0x70uLL)) != 0LL) )
    {
      *((_DWORD *)v38 + 2) = 0;
      *(_QWORD *)v38 = &CDrawListEntry::`vftable';
      v40 = lpMem;
      lpMem = 0LL;
      *((_QWORD *)v38 + 2) = v40;
      v41 = *(volatile signed __int32 **)a1;
      *((_QWORD *)v38 + 3) = *(_QWORD *)a1;
      if ( v41 )
      {
        v42 = **(void (***)(void))v41;
        if ( (char *)v42 == (char *)CMILRefCountImpl::AddReference )
        {
          v43 = _InterlockedAdd(v41, 1u);
          if ( (v43 < 0) ^ __OFSUB__(v42, CMILRefCountImpl::AddReference) | (v43 == 0) )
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
          v42();
        }
      }
      v44 = *(_QWORD *)(a1 + 16);
      *((_QWORD *)v38 + 4) = v44;
      if ( v44 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 8LL))(v44);
      }
      *((_QWORD *)v38 + 5) = *(_QWORD *)(a1 + 24);
      *((_DWORD *)v38 + 12) = 1065353216;
      *((_DWORD *)v38 + 13) = 1065353216;
      *((_DWORD *)v38 + 14) = 1065353216;
      *((_DWORD *)v38 + 15) = 1065353216;
      v45 = *(_DWORD *)(a1 + 8);
      *((_DWORD *)v38 + 16) = v45;
      v46 = *(_OWORD **)(a1 + 32);
      if ( v46 )
      {
        *((_OWORD *)v38 + 3) = *v46;
      }
      v47 = *(_QWORD **)(a1 + 40);
      if ( v47 )
      {
        *(_QWORD *)(v38 + 68) = *v47;
        *((_DWORD *)v38 + 16) = v45 | 0x100;
      }
      *(_QWORD *)v38 = &CCpuClipAntialiasDrawListEntry::`vftable';
      v48 = *a2;
      *a2 = 0LL;
      *((_QWORD *)v38 + 10) = v48;
      v49 = *(CMILRefCountImpl **)(a1 + 48);
      *((_QWORD *)v38 + 11) = v49;
      v50 = 0;
      if ( v49 )
      {
        v51 = **(void (***)(void))v49;
        if ( (char *)v51 == (char *)CMILRefCountImpl::AddReference )
        {
          CMILRefCountImpl::AddReference(v49);
        }
        else
        {
          v51();
        }
      }
      *((_QWORD *)v38 + 12) = *(_QWORD *)(a1 + 56);
      *((_DWORD *)v38 + 26) = *(_DWORD *)(a1 + 64);
      v38[108] = *(_BYTE *)(a1 + 81);
      v38[109] = *(_BYTE *)(a1 + 82);
      v52 = _InterlockedAdd((volatile signed __int32 *)v38 + 2, 1u);
      if ( (v52 < 0) ^ v50 | (v52 == 0) )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      v53 = (struct CDrawListPrimitive8 *(__fastcall ***)(struct CDrawListPrimitive8 *, char))lpMem;
      *a3 = v38;
      if ( v53 )
      {
        v54 = **v53;
        if ( v54 == CDrawListPrimitive0::`scalar deleting destructor' )
        {
          operator delete(v53);
        }
        else
        {
          if ( v54 == PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor' )
          {
            PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor'(
              (struct CDrawListPrimitive8 *)v53,
              1);
            return 0LL;
          }
          if ( (char *)v54 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor' )
          {
            PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor'(v53, 1);
            return 0LL;
          }
          v54((struct CDrawListPrimitive8 *)v53, 1);
        }
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      33LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiasdrawlistentry.cpp",
      (const char *)0x8007000ELL);
    if ( lpMem )
    {
      v64 = **(void (__fastcall ***)(void *, __int64))lpMem;
      if ( (char *)v64 == (char *)CDrawListPrimitive0::`scalar deleting destructor' )
      {
        operator delete(lpMem);
      }
      else if ( (char *)v64 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor' )
      {
        PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor'(
          (struct CDrawListPrimitive8 *)lpMem,
          1);
      }
      else if ( (char *)v64 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor' )
      {
        PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor'(lpMem, 1);
      }
      else
      {
        v64(lpMem, 1LL);
      }
    }
    return 2147942414LL;
  }
}
