/*
 * XREFs of ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@PEAX_NPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@PEAE@Z
 * Callers:
 *     ?CreateContextAllocation@VIDMM_GLOBAL@@QEAAJU_DXGK_CREATECONTEXTALLOCATIONFLAGS@@IPEAVDXGDEVICE@@PEAVDXGCONTEXT@@PEAX_KKKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@PEAPEAUVIDMM_CONTEXT_ALLOC@@@Z
 *     ?CreateVidMmObjects@VIDMM_PAGE_TABLE_BASE@@QEAAJPEAVCVirtualAddressAllocator@@II@Z
 *     ?OpenAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@IPEAX_NPEAVDXGALLOCATION@@PEAPEAUVIDMM_MULTI_ALLOC@@PEAIPEAE@Z
 *     ?TransferOwnershipToSystemProcess@VIDMM_GLOBAL@@QEAAPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@PEAU2@@Z
 *     AddDmaBufferToPool
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0VIDMM_ALLOC@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?CloseLocalAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@H@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?MakeResident@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAPEAUVIDMM_MULTI_ALLOC@@_KKPEA_K3@Z
 *     ?NotifyAllocationClosed@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?NotifyAllocationOpened@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?OpenLocalAllocation@VIDMM_GLOBAL@@QEAAPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@PEAVVIDMM_PROCESS@@PEAXPEAE@Z
 *     ?PinOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAUVIDMM_PAGING_QUEUE@@K_KPEA_K@Z
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAUVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?RemoveAllocationFromDecommitList@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_PROCESS_ADAPTER_INFO@@@Z
 *     ?WaitForFences@VIDMM_GLOBAL@@QEAAXPEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI1PEAU_KEVENT@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppppppppppppq_EtwWriteTransfer
 *     memset
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_GLOBAL::OpenOneAllocation(
        VIDMM_GLOBAL *this,
        struct VIDMM_PROCESS **a2,
        struct VIDMM_GLOBAL_ALLOC *a3,
        unsigned __int64 a4,
        bool a5,
        struct DXGALLOCATION *a6,
        struct VIDMM_ALLOC **a7,
        unsigned __int8 *a8)
{
  __int64 v8; // r14
  VIDMM_GLOBAL *v11; // rbx
  struct VIDMM_LOCAL_ALLOC *v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // rax
  VIDMM_ALLOC *v15; // rax
  VIDMM_ALLOC *v16; // r15
  VIDMM_ALLOC *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  struct VIDMM_LOCAL_ALLOC *v20; // rax
  char *v21; // rcx
  struct VIDMM_LOCAL_ALLOC *v22; // rax
  struct VIDMM_LOCAL_ALLOC **v23; // rdx
  __int64 v24; // rax
  __int64 CurrentProcess; // rax
  __int64 v26; // rsi
  __int64 v27; // rdi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v29; // eax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r8
  VIDMM_GLOBAL *v34; // rcx
  _QWORD *v35; // r8
  int v36; // eax
  __int64 v37; // rax
  _QWORD *v38; // rcx
  __int64 v39; // rax
  int v40; // eax
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rcx
  struct VIDMM_PROCESS **v44; // r8
  struct VIDMM_PROCESS *v45; // rax
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  int Resident; // eax
  __int64 v50; // rdx
  __int64 v51; // rax
  unsigned int v52; // r10d
  struct VIDMM_ALLOC **v53; // rax
  __int64 v54; // rax
  __int64 v55; // rbx
  struct VIDMM_PROCESS *v56; // rdi
  HANDLE CurrentProcessId; // rax
  unsigned __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // rax
  __int64 v62; // rdx
  int v63; // eax
  char *v64; // rcx
  __int64 v65; // rax
  char **v66; // rdx
  unsigned int v68; // [rsp+80h] [rbp-80h]
  unsigned int v69; // [rsp+84h] [rbp-7Ch]
  __int64 v70; // [rsp+88h] [rbp-78h]
  struct _VIDSCH_SYNC_OBJECT **v71; // [rsp+88h] [rbp-78h]
  __int64 v72; // [rsp+88h] [rbp-78h]
  __int64 v73; // [rsp+90h] [rbp-70h] BYREF
  struct VIDMM_LOCAL_ALLOC *v74; // [rsp+98h] [rbp-68h]
  struct VIDMM_PROCESS_ADAPTER_INFO *v75; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v76; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v77; // [rsp+B0h] [rbp-50h]
  __int64 v78; // [rsp+B8h] [rbp-48h]
  __int64 v79; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v80; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v81; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v82; // [rsp+D8h] [rbp-28h] BYREF
  struct VIDMM_MULTI_ALLOC *v83; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v84; // [rsp+E8h] [rbp-18h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v85; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v86[24]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v87[20]; // [rsp+110h] [rbp+10h] BYREF
  char v90; // [rsp+1D0h] [rbp+D0h]
  __int64 v91; // [rsp+1D0h] [rbp+D0h]
  struct VIDMM_ALLOC **v93; // [rsp+1F0h] [rbp+F0h]

  v8 = 0LL;
  v78 = *(_QWORD *)a3;
  v11 = this;
  v90 = 0;
  v12 = 0LL;
  v69 = 0;
  LODWORD(v13) = 0;
  v68 = 0;
  v77 = 0LL;
  v75 = 0LL;
  if ( g_IsInternalReleaseOrDbg )
  {
    v14 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v14 + 24) = a3;
    *(_QWORD *)(v14 + 32) = a2;
    WdLogGlobalForLineNumber = 4282;
  }
  *a7 = 0LL;
  if ( g_IsInternalReleaseOrDbg )
  {
    v15 = (VIDMM_ALLOC *)operator new(0x130uLL, 0x33306956u, POOL_FLAG_NON_PAGED);
    v16 = v15;
    if ( v15 )
    {
      VIDMM_ALLOC::VIDMM_ALLOC(v15);
      *((_DWORD *)v16 + 7) |= 0x20u;
      *((_QWORD *)v16 + 32) = 0LL;
      *((_QWORD *)v16 + 33) = 0LL;
      *((_QWORD *)v16 + 34) = 0LL;
      *((_QWORD *)v16 + 35) = 0LL;
      *((_QWORD *)v16 + 36) = 0LL;
      *((_QWORD *)v16 + 37) = 0LL;
      goto LABEL_10;
    }
    v16 = 0LL;
  }
  else
  {
    v17 = (VIDMM_ALLOC *)operator new(0x100uLL, 0x33306956u, POOL_FLAG_NON_PAGED);
    if ( !v17 )
    {
      v16 = 0LL;
      goto LABEL_88;
    }
    v16 = VIDMM_ALLOC::VIDMM_ALLOC(v17);
  }
  if ( !v16 )
  {
LABEL_88:
    _InterlockedAdd(&dword_140082668, 1u);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 4305;
    DxgkLogInternalTriageEvent(
      v59,
      262145LL,
      v60,
      (__int64)L"Couldn't allocate memory for allocation.\n",
      4305LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v13) = -1073741801;
    goto LABEL_89;
  }
LABEL_10:
  *((_BYTE *)v16 + 36) ^= (*((_BYTE *)v16 + 36) ^ (*((_DWORD *)v11 + 1746) >> 13)) & 1;
  VIDMM_DEVICE::NotifyAllocationOpened((VIDMM_DEVICE *)a2, v16);
  *((_DWORD *)v16 + 8) ^= ((unsigned __int8)*((_DWORD *)v16 + 8) ^ (unsigned __int8)(4 * *((_DWORD *)a3 + 6))) & 0xFC;
  DXGFASTMUTEX::Acquire((struct VIDMM_GLOBAL_ALLOC *)((char *)a3 + 136));
  v90 = 1;
  if ( *((_BYTE *)a3 + 41) == 1 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v18) + 24) = a3;
      WdLogGlobalForLineNumber = 4331;
    }
LABEL_13:
    LODWORD(v13) = -1071775482;
LABEL_89:
    if ( !v12 )
    {
LABEL_101:
      if ( v16 )
      {
        VIDMM_DEVICE::NotifyAllocationClosed((VIDMM_DEVICE *)a2, v16);
        operator delete(v16);
      }
      if ( v90 )
      {
        DXGFASTMUTEX::Release((struct VIDMM_GLOBAL_ALLOC *)((char *)a3 + 136));
      }
      return (unsigned int)v13;
    }
    if ( v90 )
    {
      DXGFASTMUTEX::Release((struct VIDMM_GLOBAL_ALLOC *)((char *)a3 + 136));
      v90 = 0;
    }
    memset(v87, 0, 0x58uLL);
    v61 = *((_QWORD *)v16 + 1);
    v62 = 32LL * (*((_DWORD *)a3 + 6) & 0x3F);
    LODWORD(v87[0]) = 200;
    v87[2] = v16;
    v63 = VIDMM_GLOBAL::QueueDeferredCommand(
            (struct VIDMM_WORKER_THREAD **)v11,
            *(struct VIDMM_PAGING_QUEUE **)(v62 + *(_QWORD *)(v61 + 72)),
            (struct _VIDMM_DEFERRED_COMMAND *)v87,
            1,
            0LL);
    if ( v63 < 0 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 5LL, 200LL, v63, 0LL);
      WdLogGlobalForLineNumber = 195;
    }
    KeWaitForSingleObject((char *)v16 + 72, Executive, 0, 0, 0LL);
    if ( !v90 )
    {
      DXGFASTMUTEX::Acquire((struct VIDMM_GLOBAL_ALLOC *)((char *)a3 + 136));
      v90 = 1;
    }
    v64 = (char *)v16 + 40;
    v65 = *((_QWORD *)v16 + 5);
    if ( !v65 )
    {
LABEL_100:
      VIDMM_GLOBAL::CloseLocalAllocation(v11, v12, 1);
      goto LABEL_101;
    }
    if ( *(char **)(v65 + 8) == v64 )
    {
      v66 = (char **)*((_QWORD *)v16 + 6);
      if ( *v66 == v64 )
      {
        *v66 = (char *)v65;
        *(_QWORD *)(v65 + 8) = v66;
        goto LABEL_100;
      }
    }
LABEL_106:
    __fastfail(3u);
  }
  v19 = *((unsigned int *)a3 + 8);
  if ( (*((_BYTE *)a3 + 32) & 1) != 0 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v19) + 24) = a3;
      WdLogGlobalForLineNumber = 4344;
    }
LABEL_17:
    LODWORD(v13) = -1071775470;
    goto LABEL_89;
  }
  v70 = *((_QWORD *)a3 + 6);
  if ( (v19 & 4) != 0 )
  {
    v75 = *(struct VIDMM_PROCESS_ADAPTER_INFO **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 6) + 8LL) + 16LL)
                                                + 8LL * *(unsigned int *)(*((_QWORD *)v11 + 3) + 240LL));
  }
  v20 = VIDMM_GLOBAL::OpenLocalAllocation(v11, a3, a2[1], a4, a8);
  v74 = v20;
  v12 = v20;
  if ( !v20 )
  {
    LODWORD(v13) = -1071775488;
    goto LABEL_89;
  }
  v81 = *((_QWORD *)a3 + 6);
  *((_QWORD *)v16 + 1) = a2;
  *(_QWORD *)v16 = v20;
  *((_QWORD *)v16 + 2) = a6;
  *((_QWORD *)v16 + 12) = *((_QWORD *)a3 + 52);
  *((_DWORD *)v16 + 7) ^= ((unsigned __int8)*((_DWORD *)v16 + 7) ^ (**((_DWORD **)a3 + 52) >> 26)) & 8;
  *((_BYTE *)v16 + 24) = a5;
  if ( a5
    && (**((_DWORD **)a3 + 52) & 0x200000) != 0
    && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)a6 + 1) + 40LL) + 408LL) & 4) != 0
    && *((_DWORD *)v11 + 1736) > 1u )
  {
    *((_BYTE *)v16 + 24) = 0;
  }
  *((_QWORD *)v16 + 20) = 0LL;
  *((_QWORD *)v16 + 17) = (char *)v16 + 128;
  v21 = (char *)v20 + 32;
  *((_QWORD *)v16 + 16) = (char *)v16 + 128;
  *((_QWORD *)v16 + 19) = (char *)v16 + 144;
  *((_QWORD *)v16 + 18) = (char *)v16 + 144;
  v22 = (VIDMM_ALLOC *)((char *)v16 + 40);
  v23 = (struct VIDMM_LOCAL_ALLOC **)*((_QWORD *)v12 + 5);
  if ( *v23 != (struct VIDMM_LOCAL_ALLOC *)((char *)v12 + 32) )
  {
    goto LABEL_106;
  }
  *(_QWORD *)v22 = v21;
  *((_QWORD *)v16 + 6) = v23;
  *v23 = v22;
  *((_QWORD *)v12 + 5) = v22;
  if ( (*((_BYTE *)v11 + 40936) & 0x20) != 0 )
  {
    if ( (**((_DWORD **)a3 + 52) & 0x10000008) != 0 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v11 + 3) + 444LL) & 0x10) != 0 )
      {
        v24 = *((_QWORD *)a3 + 29);
      }
      else
      {
        v73 = 0LL;
        v80 = 0LL;
        v79 = *(_QWORD *)(v78 + 16);
        CurrentProcess = PsGetCurrentProcess();
        v26 = *((_QWORD *)a3 + 28);
        v27 = CurrentProcess;
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
        v29 = (*((__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD, __int64, __int64 *, __int64 *, int, _DWORD, int))VirtualMemoryInterface
               + 3))(
                v26,
                v27,
                &v73,
                0LL,
                v79,
                &v80,
                &v79,
                2,
                0,
                4);
        v13 = v29;
        if ( v29 < 0 )
        {
          _InterlockedAdd(&dword_14008267C, 1u);
          v30 = PsGetCurrentProcess();
          WdLogSingleEntry3(6LL, (__int64)a3, v30, v13);
          WdLogGlobalForLineNumber = 4446;
          v31 = PsGetCurrentProcess();
          DxgkLogInternalTriageEvent(
            v32,
            262145LL,
            v33,
            (__int64)L"Failed to map a view of allocation (0x%p) section inside process 0x%p, NtStatus=0x%08X",
            (__int64)a3,
            v31,
            v13,
            0LL);
          v11 = this;
          v12 = v74;
          goto LABEL_89;
        }
        v24 = v73;
        v11 = this;
        v12 = v74;
      }
    }
    else
    {
      v24 = *((_QWORD *)v12 + 2);
    }
    *((_QWORD *)v16 + 20) = v24;
  }
  DXGFASTMUTEX::Release((struct VIDMM_GLOBAL_ALLOC *)((char *)a3 + 136));
  v90 = 0;
  if ( v70 != v81 )
  {
    if ( v12 != *((struct VIDMM_LOCAL_ALLOC **)a3 + 6) && g_IsInternalRelease )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 195;
    }
    if ( *(_WORD *)(*((_QWORD *)a3 + 52) + 8LL) )
    {
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
        (DXGAUTOPUSHLOCKEXCLUSIVE *)v86,
        (struct _KTHREAD **)v11 + 4988);
      v35 = (_QWORD *)((char *)a3 + 296);
      if ( *((_QWORD *)a3 + 37) )
      {
        VIDMM_GLOBAL::RemoveAllocationFromDecommitList(v34, a3, v75);
        v35 = (_QWORD *)((char *)a3 + 296);
      }
      v36 = *((_DWORD *)a3 + 8);
      if ( (v36 & 0x40) != 0 && (v36 & 0x20) != 0 )
      {
        v37 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v12 + 1) + 16LL)
                        + 8LL * *(unsigned int *)(*((_QWORD *)v11 + 3) + 240LL));
        v38 = *(_QWORD **)(v37 + 112);
        v39 = v37 + 104;
        if ( *v38 != v39 )
        {
          goto LABEL_106;
        }
        *v35 = v39;
        v35[1] = v38;
        *v38 = v35;
        *(_QWORD *)(v39 + 8) = v35;
      }
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v86);
    }
  }
  if ( (**((_DWORD **)a3 + 52) & 0x40000000) != 0 )
  {
    if ( (*((_DWORD *)v11 + 1746) & 2) != 0
      && (**(_DWORD **)(*(_QWORD *)v12 + 416LL) & 0x20000000) != 0
      && v12 == *(struct VIDMM_LOCAL_ALLOC **)(*(_QWORD *)v12 + 48LL) )
    {
      LODWORD(v13) = -1071775487;
      goto LABEL_89;
    }
    v40 = VIDMM_GLOBAL::PinOneAllocation((struct VIDMM_WORKER_THREAD **)v11, v16, 0LL, 0, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
    v13 = v40;
    if ( v40 < 0 )
    {
      _InterlockedAdd(&dword_1400826EC, 1u);
      WdLogSingleEntry2(6LL, (__int64)v16, v40);
      WdLogGlobalForLineNumber = 4558;
      DxgkLogInternalTriageEvent(
        v41,
        262145LL,
        v42,
        (__int64)L"Couldn't allocate resources for allocation 0x%p, NtStatus=0x%08X.\n",
        (__int64)v16,
        v13,
        0LL,
        0LL);
      v11 = this;
      goto LABEL_89;
    }
    DXGFASTMUTEX::Acquire((struct VIDMM_GLOBAL_ALLOC *)((char *)a3 + 136));
    v90 = 1;
    if ( *((_BYTE *)a3 + 41) == 1 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v43) + 24) = a3;
        WdLogGlobalForLineNumber = 4577;
      }
      goto LABEL_13;
    }
    if ( (*((_BYTE *)a3 + 32) & 1) != 0 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v43) + 24) = a3;
        WdLogGlobalForLineNumber = 4586;
      }
      goto LABEL_17;
    }
    DXGFASTMUTEX::Release((struct VIDMM_GLOBAL_ALLOC *)((char *)a3 + 136));
  }
  else
  {
    v44 = a2;
    v45 = a2[3];
    if ( !v45
      || (*((_BYTE *)v45 + 1919)
       || *((_DWORD *)v45 + 116) == 2 && *(int *)(*(_QWORD *)(*((_QWORD *)v45 + 2) + 16LL) + 3052LL) >= 2000)
      && (*((_DWORD *)a3 + 7) & 0x20) == 0 )
    {
      goto LABEL_72;
    }
    v46 = *((_QWORD *)v16 + 1);
    v47 = *((_DWORD *)a3 + 6) & 0x3F;
    v76 = 0LL;
    v48 = *(_QWORD *)(v46 + 72);
    v82 = 0LL;
    v83 = v16;
    v71 = *(struct _VIDSCH_SYNC_OBJECT ***)(32 * v47 + v48);
    Resident = VIDMM_GLOBAL::MakeResident(
                 (struct VIDMM_WORKER_THREAD **)v11,
                 (struct VIDMM_PAGING_QUEUE *)v71,
                 &v83,
                 (struct VIDMM_MULTI_ALLOC **)1,
                 0,
                 &v76,
                 &v82);
    LODWORD(v13) = Resident;
    if ( Resident == 259 )
    {
      v85 = v71[11];
      v84 = v76;
      VIDMM_GLOBAL::WaitForFences(v11, &v85, &v84, 1u, 0LL, 0LL);
      LODWORD(v13) = 0;
    }
    else if ( Resident < 0 )
    {
      goto LABEL_89;
    }
  }
  v44 = a2;
LABEL_72:
  *((_DWORD *)v16 + 7) |= 0x40u;
  *a7 = v16;
  if ( (byte_140082201 & 0x10) != 0 )
  {
    v50 = *((_QWORD *)v16 + 2);
    if ( v50 )
    {
      v51 = *(_QWORD *)(v50 + 40);
      v69 = *(_DWORD *)(v50 + 16);
      if ( v51 )
      {
        v52 = *(_DWORD *)(v51 + 16);
        v77 = *(_QWORD *)(v51 + 48);
        v68 = v52;
      }
    }
    v72 = *((_QWORD *)a3 + 31);
    if ( (**((_DWORD **)a3 + 52) & 8) != 0 )
    {
      v53 = (struct VIDMM_ALLOC **)*((_QWORD *)a3 + 29);
    }
    else
    {
      v53 = (struct VIDMM_ALLOC **)*((_QWORD *)v12 + 2);
    }
    v93 = v53;
    if ( v50 )
    {
      v54 = *(_QWORD *)(v50 + 40);
      if ( v54 )
      {
        v8 = *(_QWORD *)(v54 + 56);
      }
      v91 = *(_QWORD *)(v50 + 40);
    }
    else
    {
      v91 = 0LL;
    }
    v55 = *((_QWORD *)v11 + 3);
    v56 = v44[3];
    CurrentProcessId = PsGetCurrentProcessId();
    McTemplateK0ppppppppppppq_EtwWriteTransfer(
      v91,
      &EventCreateDeviceAllocation,
      v68,
      CurrentProcessId,
      v56,
      v55,
      v16,
      a3,
      v91,
      v8,
      v69,
      v68,
      v77,
      v93,
      v72);
  }
  v58 = *(_QWORD *)(v78 + 16);
  _InterlockedAdd((volatile signed __int32 *)this + 1902, 1u);
  _InterlockedAdd64((volatile signed __int64 *)this + 952, v58);
  return (unsigned int)v13;
}
