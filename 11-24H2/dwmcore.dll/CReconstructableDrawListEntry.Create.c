/*
 * XREFs of ?Create@CReconstructableDrawListEntry@@SAJAEBUReconstructableDrawListEntryParams@@PEAPEAV1@@Z
 * Callers:
 *     ?AppendReconstructableEntry@CDrawListEntryBuilder@@AEAAJAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@_N2PEBUPrimitiveVertexAttributesDesc@@I@Z
 * Callees:
 *     ??0?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAA@XZ
 *     ??0CReconstructableDrawListEntry@@IEAA@AEBUReconstructableDrawListEntryParams@@PEAVCWarpRenderingEffect@@$$QEAV?$unique_ptr@VCDrawListPrimitive@@U?$default_delete@VCDrawListPrimitive@@@std@@@std@@V?$span@$$CBUPrimitiveUVDesc@@$0?0@gsl@@@Z
 *     ??0CThreadContext@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_E?$CCachableStorage@VCDrawListPrimitive4@@$0BA@@PrimitiveStorage@@UEAAPEAXI@Z
 *     ??_E?$CCachableStorage@VCDrawListPrimitive8@@$0BA@@PrimitiveStorage@@UEAAPEAXI@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Alloc@CObjectCache@@QEAAPEAX_K@Z
 *     ?CopyTo@PrimitiveUVDesc@@QEBAXPEAU1@PEBVMatrix3x3@@@Z
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCReconstructableDrawListEntry_UVx0@@@Z
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCWarpRenderingEffect@@@Z
 *     ?GetUsedSamplersBitmask@CBrushRenderingEffect@@UEBAIXZ
 *     ?GetUsedSamplersBitmask@CCommonRenderingEffect@@UEBAIXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VCRenderingEffect@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CReconstructableDrawListEntry::Create(
        const struct ReconstructableDrawListEntryParams *a1,
        struct CReconstructableDrawListEntry **a2)
{
  __int64 v4; // rax
  __m128 v5; // xmm6
  int v6; // r14d
  bool v7; // zf
  volatile signed __int32 *v8; // rdi
  void *v9; // rbx
  unsigned int v10; // r12d
  char v11; // r15
  HANDLE ProcessHeap; // rax
  char *v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  void (__fastcall *v16)(__int64, __int64); // rax
  unsigned __int64 v17; // r14
  __int64 v18; // r12
  _DWORD *Value; // r15
  int v20; // ecx
  char *v21; // rbx
  HANDLE v22; // rax
  void *v23; // rax
  volatile signed __int32 *v24; // rcx
  __int64 (__fastcall *v25)(CMILRefCountImpl *); // rdx
  int v26; // et0
  __int64 v27; // rcx
  int v28; // eax
  _OWORD *v29; // rcx
  _QWORD *v30; // rcx
  CCommonRenderingEffect *v31; // rcx
  __int64 (__fastcall *v32)(CBrushRenderingEffect *); // rdx
  unsigned int UsedSamplersBitmask; // eax
  __int64 v34; // r8
  int *v35; // rax
  int v36; // xmm1_4
  int v37; // xmm0_4
  int v38; // xmm1_4
  int v39; // xmm0_4
  float *v40; // rax
  float v41; // xmm4_4
  float v42; // xmm7_4
  float v43; // xmm11_4
  float v44; // xmm3_4
  float v45; // xmm10_4
  float v46; // xmm5_4
  float v47; // xmm9_4
  float v48; // xmm8_4
  float v49; // xmm1_4
  float v50; // xmm12_4
  float v51; // xmm14_4
  float v52; // xmm13_4
  float v53; // xmm15_4
  float v54; // xmm0_4
  float v55; // xmm2_4
  float v56; // xmm6_4
  float v57; // xmm4_4
  float v58; // xmm0_4
  float v59; // xmm3_4
  float v60; // xmm6_4
  float v61; // xmm2_4
  float v62; // xmm9_4
  float v63; // xmm7_4
  void **v64; // rax
  _QWORD **v65; // rcx
  void (__fastcall *v66)(_QWORD **, __int64); // rax
  __m128 v67; // xmm10
  float v68; // xmm9_4
  __m128 v69; // xmm11
  float v70; // xmm2_4
  __m128 v71; // xmm6
  float v72; // xmm0_4
  __m128 v73; // xmm6
  __m128 v74; // xmm6
  __m128 v75; // xmm6
  void (__fastcall *v76)(void *, __int64); // rax
  void (__fastcall *v78)(void *, __int64); // rax
  CObjectCache *v79; // rax
  char *v80; // rax
  void *v81; // rax
  volatile signed __int32 *v82; // rcx
  __int64 (__fastcall *v83)(CMILRefCountImpl *); // rdx
  int v84; // et0
  __int64 v85; // rcx
  int v86; // eax
  _OWORD *v87; // rcx
  _QWORD *v88; // rcx
  CCommonRenderingEffect *v89; // rcx
  __int64 (__fastcall *v90)(CBrushRenderingEffect *); // rdx
  int v91; // eax
  int *v92; // rax
  int v93; // xmm1_4
  int v94; // xmm0_4
  int v95; // xmm1_4
  int v96; // xmm0_4
  CObjectCache *ObjectCache; // rax
  volatile signed __int32 *v98; // rax
  void (__fastcall ***v99)(_QWORD); // rdx
  CThreadContext *v100; // rax
  CThreadContext *v101; // rax
  void *lpMem; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v103; // [rsp+40h] [rbp-C0h] BYREF
  int v104; // [rsp+50h] [rbp-B0h] BYREF
  int v105; // [rsp+54h] [rbp-ACh]
  int v106; // [rsp+58h] [rbp-A8h]
  int v107; // [rsp+5Ch] [rbp-A4h]
  int v108; // [rsp+60h] [rbp-A0h]
  int v109; // [rsp+64h] [rbp-9Ch]
  int v110; // [rsp+68h] [rbp-98h]
  int v111; // [rsp+6Ch] [rbp-94h]
  int v112; // [rsp+70h] [rbp-90h]
  float v113; // [rsp+78h] [rbp-88h]
  float v114; // [rsp+7Ch] [rbp-84h]
  float v115; // [rsp+80h] [rbp-80h]
  __m128 v116; // [rsp+88h] [rbp-78h]
  __int128 v117; // [rsp+A0h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]
  float v119; // [rsp+190h] [rbp+90h]
  float v120; // [rsp+1A0h] [rbp+A0h]
  float v121; // [rsp+1A8h] [rbp+A8h]

  v4 = *((_QWORD *)a1 + 9);
  if ( v4 )
  {
    v67 = (__m128)*(unsigned int *)(v4 + 8);
    v69 = (__m128)*((unsigned int *)a1 + 24);
    v67.m128_f32[0] = (float)((float)(v67.m128_f32[0] * *((float *)a1 + 23))
                            + (float)(*(float *)v4 * *((float *)a1 + 22)))
                    + *(float *)(v4 + 16);
    v68 = (float)((float)(*(float *)(v4 + 12) * *((float *)a1 + 23)) + (float)(*(float *)(v4 + 4) * *((float *)a1 + 22)))
        + *(float *)(v4 + 20);
    v69.m128_f32[0] = (float)((float)(v69.m128_f32[0] * *(float *)v4) + (float)(*((float *)a1 + 25) * *(float *)(v4 + 8)))
                    + *(float *)(v4 + 16);
    v70 = (float)((float)(*((float *)a1 + 24) * *(float *)(v4 + 4)) + (float)(*((float *)a1 + 25) * *(float *)(v4 + 12)))
        + *(float *)(v4 + 20);
    if ( v69.m128_f32[0] <= v67.m128_f32[0] )
    {
      v71 = v69;
    }
    else
    {
      v71 = v67;
    }
    if ( v70 <= v68 )
    {
      v72 = (float)((float)(*((float *)a1 + 24) * *(float *)(v4 + 4))
                  + (float)(*((float *)a1 + 25) * *(float *)(v4 + 12)))
          + *(float *)(v4 + 20);
    }
    else
    {
      v72 = (float)((float)(*(float *)(v4 + 12) * *((float *)a1 + 23))
                  + (float)(*(float *)(v4 + 4) * *((float *)a1 + 22)))
          + *(float *)(v4 + 20);
    }
    if ( v67.m128_f32[0] <= v69.m128_f32[0] )
    {
      v67.m128_i32[0] = v69.m128_i32[0];
    }
    if ( v68 <= v70 )
    {
      v68 = (float)((float)(*((float *)a1 + 24) * *(float *)(v4 + 4))
                  + (float)(*((float *)a1 + 25) * *(float *)(v4 + 12)))
          + *(float *)(v4 + 20);
    }
    v73 = _mm_shuffle_ps(v71, v71, 225);
    v73.m128_f32[0] = v72;
    v74 = _mm_shuffle_ps(v73, v73, 198);
    v74.m128_f32[0] = v67.m128_f32[0];
    v75 = _mm_shuffle_ps(v74, v74, 39);
    v75.m128_f32[0] = v68;
    v5 = _mm_shuffle_ps(v75, v75, 57);
  }
  else
  {
    v5 = *(__m128 *)((char *)a1 + 88);
  }
  v6 = 0;
  v7 = (*((_DWORD *)a1 + 2) & 0x400) == 0;
  v8 = 0LL;
  v116 = v5;
  if ( !v7 )
  {
    ObjectCache = CThreadContext::GetObjectCache(a1);
    v98 = (volatile signed __int32 *)CObjectCache::Alloc(ObjectCache, 0x18uLL);
    v8 = v98;
    if ( !v98 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        98LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\reconstructabledrawlistentry.cpp",
        (const char *)0x8007000ELL);
      return 2147942414LL;
    }
    CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>((__int64)v98);
    *(_QWORD *)v8 = &CWarpRenderingEffect::`vftable';
    *((_QWORD *)v8 + 2) = v99;
    if ( v99 )
    {
      (**v99)(v99);
    }
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v8 + 2));
  }
  v9 = 0LL;
  v10 = *((_DWORD *)a1 + 12);
  v11 = *((_BYTE *)a1 + 108);
  lpMem = 0LL;
  ProcessHeap = GetProcessHeap();
  v13 = (char *)HeapAlloc(ProcessHeap, 0, 0x58uLL);
  if ( v13 )
  {
    *((_QWORD *)&v103 + 1) = v10;
    *(_QWORD *)&v103 = 0LL;
    v9 = v13;
    *(_OWORD *)(v13 + 8) = v103;
    *((_QWORD *)v13 + 3) = 0LL;
    *((_QWORD *)v13 + 4) = 0LL;
    *((_QWORD *)v13 + 5) = 0LL;
    *((_QWORD *)v13 + 6) = 0LL;
    *(_QWORD *)v13 = &CDrawListPrimitive0::`vftable';
    v13[81] = v11;
    v13[80] = 0;
    *(__m128 *)(v13 + 56) = v5;
    *((_DWORD *)v13 + 18) = 1065353216;
    *((_DWORD *)v13 + 19) = 1065353216;
  }
  else
  {
    v6 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x6Cu, 0LL);
  }
  v14 = (__int64)lpMem;
  lpMem = v9;
  v15 = (unsigned __int64)PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor';
  if ( v14 )
  {
    v16 = **(void (__fastcall ***)(__int64, __int64))v14;
    if ( (char *)v16 == (char *)CDrawListPrimitive0::`scalar deleting destructor' )
    {
      operator delete((void *)v14);
    }
    else if ( (char *)v16 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor' )
    {
      PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor'(
        (struct CDrawListPrimitive8 *)v14,
        1);
    }
    else if ( (char *)v16 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor' )
    {
      PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor'((_QWORD *)v14, 1);
    }
    else
    {
      v16(v14, 1LL);
    }
  }
  if ( v6 >= 0 )
  {
    v17 = *((_QWORD *)a1 + 7);
    v18 = *((_QWORD *)a1 + 8);
    if ( v17 >= *((_QWORD *)a1 + 6) )
    {
      v17 = *((_QWORD *)a1 + 6);
    }
    if ( v17 != -1LL )
    {
      if ( v18 )
      {
        if ( v17 )
        {
          if ( v17 <= 2 )
          {
            Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
            if ( !Value )
            {
              v100 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
              if ( !v100 || (v101 = CThreadContext::CThreadContext(v100), (Value = v101) == 0LL) )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
                ModuleFailFastForHRESULT(0x8007000E, retaddr);
              }
              TlsSetValue(CThreadContext::s_dwTlsIndex, v101);
            }
            v20 = Value[53];
            v21 = 0LL;
            if ( v20 )
            {
              v21 = (char *)*((_QWORD *)Value + 27);
              *((_QWORD *)Value + 27) = *(_QWORD *)v21;
              Value[53] = v20 - 1;
            }
            if ( v21 || (v22 = GetProcessHeap(), (v21 = (char *)HeapAlloc(v22, 0, 0xD8uLL)) != 0LL) )
            {
              *((_DWORD *)v21 + 2) = 0;
              *(_QWORD *)v21 = &CDrawListEntry::`vftable';
              v23 = lpMem;
              lpMem = 0LL;
              *((_QWORD *)v21 + 2) = v23;
              v24 = *(volatile signed __int32 **)a1;
              *((_QWORD *)v21 + 3) = *(_QWORD *)a1;
              if ( v24 )
              {
                v25 = **(__int64 (__fastcall ***)(CMILRefCountImpl *))v24;
                if ( v25 == CMILRefCountImpl::AddReference )
                {
                  v26 = _InterlockedAdd(v24, 1u);
                  if ( (v26 < 0) ^ __OFSUB__(v25, CMILRefCountImpl::AddReference) | (v26 == 0) )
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
                  (**(void (__fastcall ***)(volatile signed __int32 *))v24)(v24);
                }
              }
              v27 = *((_QWORD *)a1 + 2);
              *((_QWORD *)v21 + 4) = v27;
              if ( v27 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
              }
              *((_QWORD *)v21 + 5) = *((_QWORD *)a1 + 3);
              *((_DWORD *)v21 + 12) = 1065353216;
              *((_DWORD *)v21 + 13) = 1065353216;
              *((_DWORD *)v21 + 14) = 1065353216;
              *((_DWORD *)v21 + 15) = 1065353216;
              v28 = *((_DWORD *)a1 + 2);
              *((_DWORD *)v21 + 16) = v28;
              v29 = (_OWORD *)*((_QWORD *)a1 + 4);
              if ( v29 )
              {
                *((_OWORD *)v21 + 3) = *v29;
              }
              v30 = (_QWORD *)*((_QWORD *)a1 + 5);
              if ( v30 )
              {
                *(_QWORD *)(v21 + 68) = *v30;
                *((_DWORD *)v21 + 16) = v28 | 0x100;
              }
              *(_QWORD *)v21 = &CReconstructableDrawListEntry::`vftable';
              *((_QWORD *)v21 + 10) = v8;
              if ( v8 && _InterlockedAdd(v8 + 2, 1u) <= 0 )
              {
                wil::details::in1diag3::Log_Hr(
                  retaddr,
                  24LL,
                  (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                  (const char *)0x8007029CLL);
              }
              v31 = (CCommonRenderingEffect *)*((_QWORD *)v21 + 3);
              *((_QWORD *)v21 + 11) = v17;
              *((_DWORD *)v21 + 24) = *((_DWORD *)a1 + 26);
              v21[100] = *((_BYTE *)a1 + 109);
              v21[101] = *((_BYTE *)a1 + 110);
              v32 = *(__int64 (__fastcall **)(CBrushRenderingEffect *))(*(_QWORD *)v31 + 24LL);
              if ( v32 == CCommonRenderingEffect::GetUsedSamplersBitmask )
              {
                UsedSamplersBitmask = CCommonRenderingEffect::GetUsedSamplersBitmask(v31);
              }
              else if ( v32 == CBrushRenderingEffect::GetUsedSamplersBitmask )
              {
                UsedSamplersBitmask = CBrushRenderingEffect::GetUsedSamplersBitmask(v31);
              }
              else
              {
                UsedSamplersBitmask = (*(__int64 (__fastcall **)(CCommonRenderingEffect *))(*(_QWORD *)v31 + 24LL))(v31);
              }
              v34 = UsedSamplersBitmask;
              if ( UsedSamplersBitmask )
              {
                v35 = (int *)*((_QWORD *)a1 + 10);
                if ( v35 )
                {
                  v36 = v35[1];
                  v104 = *v35;
                  v37 = v35[3];
                  v105 = v36;
                  v107 = v35[2];
                  v38 = v35[4];
                  v108 = v37;
                  v39 = v35[5];
                  v110 = v38;
                  v111 = v39;
                  v106 = 0;
                  v109 = 0;
                  v112 = 1065353216;
                }
                v15 = 0LL;
                do
                {
                  if ( _bittest((const int *)&v34, v15) )
                  {
                    if ( (unsigned int)v15 >= v17 )
                    {
                      goto LABEL_101;
                    }
                    v14 = 56LL * (unsigned int)v15;
                    v40 = (float *)&v104;
                    if ( !*((_QWORD *)a1 + 10) )
                    {
                      v40 = 0LL;
                    }
                    if ( v40 )
                    {
                      v41 = v40[1];
                      v42 = v40[4];
                      v43 = *(float *)(v14 + v18 + 12);
                      v44 = *v40;
                      v45 = *(float *)(v14 + v18);
                      v46 = v40[2];
                      v47 = v40[3];
                      v48 = v40[5];
                      v49 = v40[6];
                      v50 = *(float *)(v14 + v18 + 24);
                      v51 = *(float *)(v14 + v18 + 16);
                      v52 = *(float *)(v14 + v18 + 4);
                      v53 = *(float *)(v14 + v18 + 28);
                      v119 = *(float *)(v14 + v18 + 20);
                      v120 = *(float *)(v14 + v18 + 8);
                      v121 = *(float *)(v14 + v18 + 32);
                      v114 = v40[7];
                      v113 = v49;
                      v115 = v40[8];
                      v54 = v41;
                      v55 = (float)((float)(v44 * v45) + (float)(v41 * v43)) + (float)(v46 * v50);
                      v56 = (float)(v44 * v120) + (float)(v41 * v119);
                      v57 = v114;
                      *(float *)&v21[v14 + 104] = v55;
                      *(float *)&v21[v14 + 108] = (float)((float)(v44 * v52) + (float)(v54 * v51)) + (float)(v46 * v53);
                      v58 = v42;
                      *(float *)&v21[v14 + 112] = v56 + (float)(v46 * v121);
                      v59 = v47;
                      v60 = v115;
                      v61 = (float)((float)(v47 * v45) + (float)(v42 * v43)) + (float)(v48 * v50);
                      v62 = (float)(v47 * v120) + (float)(v42 * v119);
                      v63 = v113;
                      *(float *)&v21[v14 + 116] = v61;
                      *(float *)&v21[v14 + 120] = (float)((float)(v59 * v52) + (float)(v58 * v51)) + (float)(v48 * v53);
                      *(float *)&v21[v14 + 124] = v62 + (float)(v48 * v121);
                      *(float *)&v21[v14 + 128] = (float)((float)(v63 * v45) + (float)(v57 * v43)) + (float)(v60 * v50);
                      *(float *)&v21[v14 + 132] = (float)((float)(v63 * v52) + (float)(v57 * v51)) + (float)(v60 * v53);
                      *(float *)&v21[v14 + 136] = (float)((float)(v63 * v120) + (float)(v57 * v119))
                                                + (float)(v60 * v121);
                    }
                    else
                    {
                      *(_OWORD *)&v21[v14 + 104] = *(_OWORD *)(v14 + v18);
                      *(_OWORD *)&v21[v14 + 120] = *(_OWORD *)(v14 + v18 + 16);
                      *(_DWORD *)&v21[v14 + 136] = *(_DWORD *)(v14 + v18 + 32);
                    }
                    v21[v14 + 156] = *(_BYTE *)(v14 + v18 + 52);
                    if ( *(_BYTE *)(v14 + v18 + 52) )
                    {
                      *(_OWORD *)&v21[v14 + 140] = *(_OWORD *)(v14 + v18 + 36);
                    }
                  }
                  v15 = (unsigned int)(v15 + 1);
                }
                while ( (unsigned int)v15 < v17 );
              }
              v64 = &CReconstructableDrawListEntry_UVx2::`vftable';
              goto LABEL_52;
            }
            goto LABEL_69;
          }
          v21 = (char *)MIDL_user_allocate(56 * v17 + 104);
          if ( v21 )
          {
            *(_QWORD *)&v103 = v17;
            *((_QWORD *)&v103 + 1) = v18;
            CReconstructableDrawListEntry::CReconstructableDrawListEntry(
              (__int64)v21,
              (__int64)a1,
              (__int64)v8,
              (__int64 *)&lpMem,
              (unsigned __int64 *)&v103);
            v64 = &CReconstructableDrawListEntry_UVxN::`vftable';
LABEL_52:
            *(_QWORD *)v21 = v64;
            ((void (__fastcall *)(char *, unsigned __int64, __int64))*v64)(v21, v15, v34);
            v65 = (_QWORD **)lpMem;
            *a2 = (struct CReconstructableDrawListEntry *)v21;
            if ( v65 )
            {
              v66 = (void (__fastcall *)(_QWORD **, __int64))**v65;
              if ( (char *)v66 == (char *)CDrawListPrimitive0::`scalar deleting destructor' )
              {
                operator delete(v65);
              }
              else if ( (char *)v66 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor' )
              {
                PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor'(
                  (struct CDrawListPrimitive8 *)v65,
                  1);
              }
              else if ( (char *)v66 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor' )
              {
                PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor'(v65, 1);
              }
              else
              {
                v66(v65, 1LL);
              }
            }
            if ( v8 )
            {
              CMILRefCountBaseT<CRenderingEffect,CMilObjectDeleter>::InternalRelease((__int64)v8);
            }
            return 0LL;
          }
          goto LABEL_69;
        }
LABEL_82:
        v79 = CThreadContext::GetObjectCache((struct CReconstructableDrawListEntry_UVx0 *)v14);
        v80 = (char *)CObjectCache::Alloc(v79, 0x68uLL);
        v21 = v80;
        if ( v80 )
        {
          *((_DWORD *)v80 + 2) = 0;
          *(_QWORD *)v80 = &CDrawListEntry::`vftable';
          v81 = lpMem;
          lpMem = 0LL;
          *((_QWORD *)v21 + 2) = v81;
          v82 = *(volatile signed __int32 **)a1;
          v103 = 0uLL;
          v117 = 0uLL;
          *((_QWORD *)v21 + 3) = v82;
          if ( v82 )
          {
            v83 = **(__int64 (__fastcall ***)(CMILRefCountImpl *))v82;
            if ( v83 == CMILRefCountImpl::AddReference )
            {
              v84 = _InterlockedAdd(v82, 1u);
              if ( (v84 < 0) ^ __OFSUB__(v83, CMILRefCountImpl::AddReference) | (v84 == 0) )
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
              (**(void (__fastcall ***)(volatile signed __int32 *))v82)(v82);
            }
          }
          v85 = *((_QWORD *)a1 + 2);
          *((_QWORD *)v21 + 4) = v85;
          if ( v85 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 8LL))(v85);
          }
          *((_QWORD *)v21 + 5) = *((_QWORD *)a1 + 3);
          *((_DWORD *)v21 + 12) = 1065353216;
          *((_DWORD *)v21 + 13) = 1065353216;
          *((_DWORD *)v21 + 14) = 1065353216;
          *((_DWORD *)v21 + 15) = 1065353216;
          v86 = *((_DWORD *)a1 + 2);
          *((_DWORD *)v21 + 16) = v86;
          v87 = (_OWORD *)*((_QWORD *)a1 + 4);
          if ( v87 )
          {
            *((_OWORD *)v21 + 3) = *v87;
          }
          v88 = (_QWORD *)*((_QWORD *)a1 + 5);
          if ( v88 )
          {
            *(_QWORD *)(v21 + 68) = *v88;
            *((_DWORD *)v21 + 16) = v86 | 0x100;
          }
          *(_QWORD *)v21 = &CReconstructableDrawListEntry::`vftable';
          *((_QWORD *)v21 + 10) = v8;
          if ( v8 )
          {
            CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v8 + 2));
          }
          v89 = (CCommonRenderingEffect *)*((_QWORD *)v21 + 3);
          *((_QWORD *)v21 + 11) = 0LL;
          *((_DWORD *)v21 + 24) = *((_DWORD *)a1 + 26);
          v21[100] = *((_BYTE *)a1 + 109);
          v21[101] = *((_BYTE *)a1 + 110);
          v90 = *(__int64 (__fastcall **)(CBrushRenderingEffect *))(*(_QWORD *)v89 + 24LL);
          if ( v90 == CCommonRenderingEffect::GetUsedSamplersBitmask )
          {
            v91 = CCommonRenderingEffect::GetUsedSamplersBitmask(v89);
          }
          else if ( v90 == CBrushRenderingEffect::GetUsedSamplersBitmask )
          {
            v91 = CBrushRenderingEffect::GetUsedSamplersBitmask(v89);
          }
          else
          {
            v91 = (*(__int64 (__fastcall **)(CCommonRenderingEffect *))(*(_QWORD *)v89 + 24LL))(v89);
          }
          if ( v91 )
          {
            v92 = (int *)*((_QWORD *)a1 + 10);
            if ( v92 )
            {
              v93 = v92[1];
              v104 = *v92;
              v94 = v92[3];
              v105 = v93;
              v107 = v92[2];
              v95 = v92[4];
              v108 = v94;
              v96 = v92[5];
              v110 = v95;
              v111 = v96;
              v106 = 0;
              v109 = 0;
              v112 = 1065353216;
            }
          }
          v64 = &CReconstructableDrawListEntry_UVx0::`vftable';
          goto LABEL_52;
        }
LABEL_69:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          140LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\reconstructabledrawlistentry.cpp",
          (const char *)0x8007000ELL);
        if ( lpMem )
        {
          v76 = **(void (__fastcall ***)(void *, __int64))lpMem;
          if ( (char *)v76 == (char *)CDrawListPrimitive0::`scalar deleting destructor' )
          {
            operator delete(lpMem);
          }
          else if ( (char *)v76 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor' )
          {
            PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor'(
              (struct CDrawListPrimitive8 *)lpMem,
              1);
          }
          else if ( (char *)v76 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor' )
          {
            PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor'(lpMem, 1);
          }
          else
          {
            v76(lpMem, 1LL);
          }
        }
        if ( v8 )
        {
          CMILRefCountBaseT<CRenderingEffect,CMilObjectDeleter>::InternalRelease((__int64)v8);
        }
        return 2147942414LL;
      }
      if ( !v17 )
      {
        goto LABEL_82;
      }
    }
LABEL_101:
    ((void (__fastcall *)(__int64, unsigned __int64))`gsl::details::get_terminate_handler'::`2'::handler)(v14, v15);
    __debugbreak();
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    110LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\reconstructabledrawlistentry.cpp",
    (const char *)(unsigned int)v6);
  if ( lpMem )
  {
    v78 = **(void (__fastcall ***)(void *, __int64))lpMem;
    if ( (char *)v78 == (char *)CDrawListPrimitive0::`scalar deleting destructor' )
    {
      operator delete(lpMem);
    }
    else if ( (char *)v78 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor' )
    {
      PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor'(
        (struct CDrawListPrimitive8 *)lpMem,
        1);
    }
    else if ( (char *)v78 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor' )
    {
      PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor'(lpMem, 1);
    }
    else
    {
      v78(lpMem, 1LL);
    }
  }
  if ( v8 )
  {
    CMILRefCountBaseT<CRenderingEffect,CMilObjectDeleter>::InternalRelease((__int64)v8);
  }
  return (unsigned int)v6;
}
