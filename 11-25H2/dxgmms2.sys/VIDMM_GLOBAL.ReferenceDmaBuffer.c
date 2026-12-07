/*
 * XREFs of ?ReferenceDmaBuffer@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_DMA_BUFFER@@PEAU_D3DDDI_ALLOCATIONLIST@@IEJPEAIPEAT_LARGE_INTEGER@@PEA_KPEAPEAUVIDMM_ALLOC@@PEAUVIDMM_PRIMARIES_REFERENCES@@PEAPEAVDXGALLOCATION@@@Z
 * Callers:
 *     VidMmReferenceDmaBuffer
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?ChargePinnedBackingStore@VIDMM_GLOBAL@@QEAAJ_K@Z
 *     ?GetAllocationPhysicalAddress@VIDMM_PHYSICAL_ADAPTER@@QEBA_NPEBUVIDMM_PHYSICAL_ALLOC@@PEAIPEAT_LARGE_INTEGER@@PEA_K@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ProbeAndLockAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@_K2W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReturnPinnedBackingStore@VIDMM_GLOBAL@@QEAAX_K@Z
 *     ?VidMmGetAllocGpuVirtualAddress@@YA_KPEBUVIDMM_ALLOC@@I@Z
 *     ?VidMmGetFullMDL@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmiAddProbeAndLockReference@@YAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmIsDmaBufferPrepatched@@YA_NPEBUVIDMM_DMA_BUFFER@@@Z
 *     __security_check_cookie
 *     AddDMAReferences
 *     DxgkLogInternalTriageEvent
 *     LogReferenceAllocations
 *     RemoveDMAReferences
 *     VidSchMarkDeviceAsError
 */

__int64 __fastcall VIDMM_GLOBAL::ReferenceDmaBuffer(
        VIDMM_GLOBAL *this,
        union _LARGE_INTEGER *a2,
        struct _D3DDDI_ALLOCATIONLIST *a3,
        unsigned __int32 a4,
        char a5,
        int a6,
        unsigned int *a7,
        union _LARGE_INTEGER *a8,
        union _LARGE_INTEGER *a9,
        struct VIDMM_ALLOC **a10,
        struct VIDMM_PRIMARIES_REFERENCES *a11,
        struct DXGALLOCATION **a12)
{
  unsigned __int32 v12; // r13d
  struct DXGPROCESS *Current; // r11
  __int64 v16; // r10
  unsigned __int64 v17; // rcx
  union _LARGE_INTEGER v18; // rax
  struct VIDMM_PRIMARIES_REFERENCES *v19; // r9
  __int64 v20; // rdx
  unsigned int v21; // r15d
  struct _D3DDDI_ALLOCATIONLIST *v22; // r12
  struct DXGALLOCATION *v23; // rbx
  struct VIDMM_ALLOC *v24; // rbx
  __int64 v25; // r13
  _DWORD *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r8
  unsigned int v30; // ebx
  unsigned __int64 *v31; // r13
  unsigned int Value; // ecx
  union _LARGE_INTEGER *v33; // rdx
  unsigned __int64 *v34; // r15
  struct VIDMM_PHYSICAL_ALLOC *v35; // r12
  union _LARGE_INTEGER *v36; // r9
  struct VIDMM_ALLOC *v37; // rbx
  struct VIDMM_ALLOC *v38; // r15
  struct _D3DDDI_ALLOCATIONLIST *v39; // r12
  unsigned int v40; // eax
  union _LARGE_INTEGER v41; // rdx
  __int64 AllocGpuVirtualAddress; // rax
  union _LARGE_INTEGER *v43; // rax
  int v44; // r15d
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // r8
  unsigned int v50; // ecx
  unsigned int v51; // eax
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rbx
  __int64 v55; // rcx
  __int64 v56; // r8
  union _LARGE_INTEGER v58; // rax
  unsigned int *v59; // r11
  union _LARGE_INTEGER *v60; // r8
  union _LARGE_INTEGER v61; // rdx
  signed __int32 v62[8]; // [rsp+0h] [rbp-178h] BYREF
  __int64 v63; // [rsp+28h] [rbp-150h]
  char v64; // [rsp+50h] [rbp-128h]
  int v65; // [rsp+54h] [rbp-124h]
  unsigned int v66; // [rsp+58h] [rbp-120h]
  unsigned __int64 *p_QuadPart; // [rsp+60h] [rbp-118h]
  struct VIDMM_ALLOC *v68; // [rsp+68h] [rbp-110h]
  union _LARGE_INTEGER *v69; // [rsp+70h] [rbp-108h]
  __int64 *QuadPart; // [rsp+78h] [rbp-100h]
  unsigned int v71; // [rsp+80h] [rbp-F8h] BYREF
  struct _D3DDDI_ALLOCATIONLIST *v72; // [rsp+88h] [rbp-F0h]
  unsigned __int32 v73; // [rsp+90h] [rbp-E8h]
  struct VIDMM_PHYSICAL_ALLOC *v74; // [rsp+98h] [rbp-E0h]
  union _LARGE_INTEGER v75; // [rsp+A0h] [rbp-D8h] BYREF
  struct VIDMM_ALLOC *v76; // [rsp+A8h] [rbp-D0h]
  struct VIDMM_PRIMARIES_REFERENCES *v77; // [rsp+B0h] [rbp-C8h]
  __int64 v78; // [rsp+B8h] [rbp-C0h]
  union _LARGE_INTEGER *v79; // [rsp+C0h] [rbp-B8h]
  struct DXGALLOCATION **v80; // [rsp+C8h] [rbp-B0h]
  __int64 v81; // [rsp+D0h] [rbp-A8h]
  struct DXGPROCESS *v82; // [rsp+D8h] [rbp-A0h]
  struct VIDMM_ALLOC **v83; // [rsp+E0h] [rbp-98h]
  unsigned int *v84; // [rsp+E8h] [rbp-90h]
  unsigned __int64 *v85; // [rsp+F0h] [rbp-88h]
  char *v86; // [rsp+F8h] [rbp-80h]
  PRKPROCESS *v87; // [rsp+100h] [rbp-78h]
  _KAPC_STATE ApcState; // [rsp+108h] [rbp-70h] BYREF

  v12 = a4;
  v73 = a4;
  v72 = a3;
  v84 = a7;
  v79 = a8;
  p_QuadPart = (unsigned __int64 *)&a9->QuadPart;
  v85 = (unsigned __int64 *)&a9->QuadPart;
  v83 = a10;
  v77 = a11;
  v80 = a12;
  v66 = 0;
  QuadPart = (__int64 *)a2[12].QuadPart;
  v69 = (union _LARGE_INTEGER *)a2[13].QuadPart;
  Current = DXGPROCESS::GetCurrent();
  v82 = Current;
  v16 = *(_QWORD *)(a2[16].QuadPart + 8);
  v81 = v16;
  if ( a9 )
  {
    *a9 = a2[11];
  }
  *a10 = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)this + 1780);
  _InterlockedAdd((volatile signed __int32 *)this + 1781, v12);
  if ( v12 > *((_DWORD *)this + 1782) )
  {
    _InterlockedExchange((volatile __int32 *)this + 1782, v12);
  }
  a2[3].HighPart |= 4u;
  v17 = *(_QWORD *)a2[16].QuadPart;
  v18 = *(union _LARGE_INTEGER *)(v17 + 40);
  _InterlockedOr(v62, 0);
  a2[18] = v18;
  v19 = v77;
  *(_DWORD *)v77 = 0;
  v78 = 0LL;
  v20 = 0LL;
  v76 = 0LL;
  v21 = 0;
  v66 = 0;
  v22 = v72;
  while ( v21 < v12 )
  {
    if ( v22->hAllocation )
    {
      v23 = v80[v21];
      if ( !v23 )
      {
        WdLogSingleEntry2(2LL, v22->hAllocation, v21);
        WdLogGlobalForLineNumber = 8153;
        v30 = -1071775468;
        v65 = -1071775468;
        v31 = p_QuadPart;
LABEL_86:
        if ( !v31 && v21 )
        {
          do
          {
            if ( *--QuadPart )
            {
              RemoveDMAReferences(*QuadPart, a6);
            }
            --v21;
          }
          while ( v21 );
        }
        return v30;
      }
      v24 = (struct VIDMM_ALLOC *)*((_QWORD *)v23 + 3);
      v68 = v24;
      v25 = **(_QWORD **)v24;
      v74 = *(struct VIDMM_PHYSICAL_ALLOC **)v25;
      v26 = *(_DWORD **)(v25 + 416);
      v27 = *v26 >> 14;
      if ( (*v26 & 0x4000) != 0 )
      {
        if ( v20 || (v22->Value & 1) == 0 )
        {
          WdLogSingleEntry3(1LL, (__int64)v24, v20, v22->Value & 1);
          WdLogGlobalForLineNumber = 8196;
          DxgkLogInternalTriageEvent(
            v28,
            0x40000LL,
            v29,
            (__int64)L"Driver must reference only a single, writeable history buffer. Alloc:%I64X, CurrentHistoryBuffer:%I"
                      "64X, Writeable:%d\n",
            (__int64)v24,
            (__int64)v76,
            v22->Value & 1,
            0LL);
          v30 = -1071775482;
          v65 = -1071775482;
          v31 = p_QuadPart;
          goto LABEL_86;
        }
        v76 = v24;
      }
      if ( *(_BYTE *)(v25 + 41) )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(v27);
          WdLogGlobalForLineNumber = 8211;
          v47 = WdLogNewEntry5_WdTrace(v46);
          *(_QWORD *)(v47 + 24) = a2;
          *(_QWORD *)(v47 + 32) = v24;
          WdLogGlobalForLineNumber = 8212;
        }
        v30 = -1071775482;
        v65 = -1071775482;
        v31 = p_QuadPart;
        goto LABEL_86;
      }
      if ( *((_QWORD *)v24 + 1) != v16 && (*((_DWORD *)Current + 102) & 0x100) == 0 )
      {
        WdLogSingleEntry4(2LL, v16, (__int64)v24, v21, *((_QWORD *)v24 + 1));
        WdLogGlobalForLineNumber = 8223;
        v30 = -1071775467;
        v65 = -1071775467;
        v31 = p_QuadPart;
        goto LABEL_86;
      }
      if ( *(_WORD *)(*((_QWORD *)v24 + 12) + 8LL) && a5 )
      {
        if ( DxgkVidMmAllowFailOnOfferReclaimErrors() )
        {
          WdLogSingleEntry2(1LL, (__int64)a2, (__int64)v24);
          WdLogGlobalForLineNumber = 8238;
          DxgkLogInternalTriageEvent(
            v48,
            0x40000LL,
            v49,
            (__int64)L"DMA buffer 0x%p references an allocation 0x%p that is offered.\n",
            (__int64)a2,
            (__int64)v24,
            0LL,
            0LL);
          v30 = -1071775466;
          v65 = -1071775466;
          v31 = p_QuadPart;
          goto LABEL_86;
        }
        WdLogSingleEntry2(2LL, (__int64)a2, (__int64)v24);
        WdLogGlobalForLineNumber = 8244;
        v19 = v77;
      }
      *QuadPart = (__int64)v24;
      *v69 = *(union _LARGE_INTEGER *)(*((_QWORD *)v24 + 2) + 32LL);
      Value = v22->Value;
      if ( (Value & 1) != 0 && *((_BYTE *)v24 + 24) && *(int *)(*((_QWORD *)this + 3) + 2784LL) >= 4608 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 8263;
        WdLogSingleEntry2(3LL, (__int64)a2, (__int64)v24);
        WdLogGlobalForLineNumber = 8264;
        v30 = -1073741790;
        v65 = -1073741790;
        v31 = p_QuadPart;
        goto LABEL_86;
      }
      v33 = v69;
      v17 = v69[1].LowPart ^ ((unsigned __int8)v69[1].LowPart ^ (unsigned __int8)Value) & 1;
      v69[1].LowPart = v17;
      if ( (v22->Value & 1) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)this + 1784);
        v24 = v68;
      }
      if ( (v33[1].LowPart & 1) != 0 && (**(_DWORD **)(v25 + 416) & 0x200000) != 0 )
      {
        *((_DWORD *)v19 + 34) |= 1u;
      }
      if ( (v33[1].LowPart & 1) != 0 )
      {
        v50 = **(_DWORD **)(v25 + 416);
        v51 = (v50 | ((v50 | (v50 >> 11)) >> 11)) & 0x100;
        v17 = v50 >> 23;
        if ( ((unsigned int)v17 | v51) >= 0x100 )
        {
          if ( *(_DWORD *)v19 >= 0x10u )
          {
            _InterlockedIncrement((volatile signed __int32 *)this + 1790);
          }
          else
          {
            v86 = (char *)v24 + 104;
            _InterlockedIncrement((volatile signed __int32 *)v24 + 26);
            v17 = *(unsigned int *)v19;
            *((_QWORD *)v19 + v17 + 1) = v68;
          }
          ++*(_DWORD *)v19;
        }
      }
      LOBYTE(v17) = 0;
      v64 = 0;
      v75.QuadPart = 0LL;
      v71 = 0;
      v34 = p_QuadPart;
      v35 = v74;
      if ( !p_QuadPart && (*((_DWORD *)this + 1746) & 0x40) == 0 )
      {
        LOBYTE(v17) = VIDMM_PHYSICAL_ADAPTER::GetAllocationPhysicalAddress(
                        (VIDMM_PHYSICAL_ADAPTER *)v17,
                        v74,
                        &v71,
                        &v75,
                        0LL);
        v64 = v17;
      }
      v36 = v69;
      if ( (_BYTE)v17 )
      {
        _InterlockedIncrement((volatile signed __int32 *)this + 1787);
        v36[2] = v75;
        v17 = v36[1].LowPart & 0xFFFFFFC1 | (2 * (v71 & 0x1F));
        v36[1].LowPart = v17;
        v37 = v68;
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)this + 1788);
        v36[1].LowPart &= 0xFFFFFFC1;
        if ( v34 )
        {
          v41 = a2[16];
          v37 = v68;
          if ( (*(_DWORD *)(v41.QuadPart + 28) & 0x20) != 0 )
          {
            AllocGpuVirtualAddress = *((_QWORD *)v68 + 20);
          }
          else
          {
            AllocGpuVirtualAddress = VidMmGetAllocGpuVirtualAddress(v68, *(_DWORD *)(v41.QuadPart + 24));
          }
          v36[2].QuadPart = AllocGpuVirtualAddress;
        }
        else
        {
          v36[2].QuadPart = 0LL;
          v37 = v68;
        }
        a2[3].HighPart &= ~4u;
        if ( (VIDMM_GLOBAL::_Config & 1) == 0 )
        {
          v17 = *(unsigned int *)(*((_QWORD *)this + 3) + 444LL);
          if ( (v17 & 4) == 0 && (*(_BYTE *)(v25 + 42) || (*(_DWORD *)(v25 + 24) & 0x400) != 0) )
          {
            DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v25 + 136));
            v78 = v25;
            if ( !VidMmGetFullMDL((struct VIDMM_GLOBAL_ALLOC *)v25, 0LL)
              && !*((_QWORD *)v35 + 8)
              && (**(_DWORD **)(v25 + 416) & 0x40000000) == 0
              && (int)VIDMM_GLOBAL::ChargePinnedBackingStore(this, *((_QWORD *)v35 + 2)) >= 0 )
            {
              v44 = 0;
              memset(&ApcState, 0, sizeof(ApcState));
              v45 = *(_QWORD *)(v25 + 48);
              if ( v45 )
              {
                v87 = *(PRKPROCESS **)(v45 + 8);
                KeStackAttachProcess(*v87, &ApcState);
                v44 = 1;
              }
              if ( (int)VIDMM_GLOBAL::ProbeAndLockAllocation(
                          this,
                          *(struct VIDMM_LOCAL_ALLOC **)(v25 + 48),
                          (struct VIDMM_GLOBAL_ALLOC *)v25,
                          0LL,
                          *((_QWORD *)v35 + 2),
                          (enum _LOCK_OPERATION)v63,
                          0LL,
                          0) < 0 )
              {
                WdLogSingleEntry1(2LL, v25);
                WdLogGlobalForLineNumber = 8430;
                VIDMM_GLOBAL::ReturnPinnedBackingStore(this, *((_QWORD *)v35 + 2));
              }
              else
              {
                VidMmiAddProbeAndLockReference((struct VIDMM_GLOBAL_ALLOC *)v25);
                *(_DWORD *)(v25 + 32) |= 2u;
              }
              if ( v44 )
              {
                KeUnstackDetachProcess(&ApcState);
              }
              v34 = p_QuadPart;
            }
            v78 = 0LL;
            DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v25 + 136));
          }
        }
      }
      if ( !v34 )
      {
        AddDMAReferences((__int64)v37, a6);
      }
      v38 = v68;
      if ( !*((_DWORD *)v37 + 42) && (*((_BYTE *)v68 + 25) & 1) == 0 )
      {
        if ( (*((_BYTE *)this + 40936) & 0x20) == 0
          || (v17 = *(unsigned int *)(*((_QWORD *)this + 3) + 444LL), (v17 & 0x10) == 0) )
        {
          WdLogSingleEntry1(1LL, (__int64)v68);
          WdLogGlobalForLineNumber = 8466;
          DxgkLogInternalTriageEvent(
            v52,
            0x40000LL,
            v53,
            (__int64)L"Failed to reference DMA buffer: Allocation is not requested to be resident. Alloc=0x%p",
            (__int64)v38,
            0LL,
            0LL,
            0LL);
          v30 = -1073741823;
          v65 = -1073741823;
          VidSchMarkDeviceAsError(*(struct _VIDSCH_DEVICE **)(*((_QWORD *)v38 + 1) + 32LL), 16, 0LL);
          v31 = p_QuadPart;
          if ( !p_QuadPart )
          {
            RemoveDMAReferences((__int64)v38, a6);
          }
          v21 = v66;
          goto LABEL_86;
        }
      }
      v39 = v72;
      v40 = (v72->Value >> 2) & 7;
      if ( v40 )
      {
        v54 = v40;
        WdLogSingleEntry2(1LL, (__int64)v68, v40);
        WdLogGlobalForLineNumber = 8488;
        DxgkLogInternalTriageEvent(
          v55,
          0x40000LL,
          v56,
          (__int64)L"Driver should not specify an offer priority for allocation lists in WDDMv2. Alloc=0x%I64X, OfferPriority=%d",
          (__int64)v38,
          v54,
          0LL,
          0LL);
      }
      v20 = (__int64)v76;
      v19 = v77;
      v12 = v73;
      v16 = v81;
      Current = v82;
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)this + 1783);
      *QuadPart = 0LL;
      v17 = 0LL;
      v43 = v69;
      *(_OWORD *)&v69->LowPart = 0LL;
      v43[2].QuadPart = 0LL;
      v39 = v72;
    }
    ++QuadPart;
    v22 = v39 + 1;
    v72 = v22;
    v69 += 3;
    v21 = ++v66;
  }
  *v83 = (struct VIDMM_ALLOC *)v20;
  v58 = a2[7];
  v59 = v84;
  *v84 = 0;
  v60 = v79;
  if ( v58.QuadPart )
  {
    v79->QuadPart = 0LL;
    v61 = a2[6];
    if ( (**(_DWORD **)(v61.QuadPart + 416) & 0x8000) != 0 )
    {
      if ( (*((_DWORD *)this + 1746) & 0x40) == 0 )
      {
        VIDMM_PHYSICAL_ADAPTER::GetAllocationPhysicalAddress(
          (VIDMM_PHYSICAL_ADAPTER *)v17,
          *(const struct VIDMM_PHYSICAL_ALLOC **)v61.QuadPart,
          v59,
          v60,
          0LL);
      }
      if ( *v59 )
      {
        _InterlockedIncrement((volatile signed __int32 *)this + 1787);
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)this + 1788);
        a2[3].HighPart &= ~4u;
      }
    }
    AddDMAReferences(a2[7].QuadPart, a6);
  }
  else
  {
    *v79 = a2[10];
  }
  _InterlockedAdd((volatile signed __int32 *)&a2[4], a6);
  if ( a6 > 1 )
  {
    a2[3].HighPart |= 2u;
  }
  if ( !p_QuadPart )
  {
    a2[17].LowPart = v66;
  }
  a2[2].LowPart = a6;
  if ( VidMmIsDmaBufferPrepatched((const struct VIDMM_DMA_BUFFER *)a2) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 1789);
  }
  LogReferenceAllocations(*(_QWORD *)(a2[16].QuadPart + 16), (__int64)a2, v66, a2[12].QuadPart, a2[13].QuadPart);
  return 0LL;
}
