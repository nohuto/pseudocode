/*
 * XREFs of ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAUVIDMM_LOCAL_ALLOC@@EU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 * Callers:
 *     ?CloseAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MULTI_ALLOC@@_NPEAPEAUVIDMM_LOCAL_ALLOC@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?CreateContextAllocation@VIDMM_GLOBAL@@QEAAJU_DXGK_CREATECONTEXTALLOCATIONFLAGS@@IPEAVDXGDEVICE@@PEAVDXGCONTEXT@@PEAX_KKKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@PEAPEAUVIDMM_CONTEXT_ALLOC@@@Z
 *     ?DestroyContextAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_CONTEXT_ALLOC@@@Z
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?DestroyPageDirectoryObjects@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@_KE@Z
 *     ?DestroyPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?OpenLocalAllocation@VIDMM_GLOBAL@@QEAAPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@PEAVVIDMM_PROCESS@@PEAXPEAE@Z
 *     ?TransferOwnershipToSystemProcess@VIDMM_GLOBAL@@QEAAPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@PEAU2@@Z
 *     AddDmaBufferToPool
 *     RemoveDmaBufferFromPool
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@E@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?CloseLocalAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@H@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?FreeAllocMappedVaRangeList@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?NotifyAllocationClosed@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?QueueSystemCleanupCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?TerminateOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@IU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVDXGTERMINATIONTRACKER@@@Z
 *     ?UnfaultCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     _guard_dispatch_icall
 *     Feature_Servicing_VARangeRaceCondition__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0ppppppppppppq_EtwWriteTransfer
 *     memset
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_GLOBAL::CloseOneAllocation(
        VIDMM_GLOBAL *this,
        struct VIDMM_ALLOC *a2,
        struct VIDMM_LOCAL_ALLOC **a3,
        char a4,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a5,
        struct _KEVENT **a6)
{
  __int64 v9; // r14
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  VIDMM_DEVICE *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 result; // rax
  __int64 v18; // rcx
  __int64 v19; // r15
  __int64 v20; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  struct CVirtualAddressAllocator *VirtualAddressAllocator; // rax
  char v23; // r15
  CVirtualAddressAllocator *v24; // rbx
  struct _VIDMM_SYSTEM_COMMAND *v25; // rdx
  CVirtualAddressAllocator *v26; // rcx
  struct VIDMM_ALLOC **v27; // r8
  struct VIDMM_ALLOC **v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rbx
  __int64 v32; // r12
  __int64 v33; // r13
  __int64 v34; // r15
  HANDLE CurrentProcessId; // rax
  __int64 v36; // r8
  unsigned __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // [rsp+80h] [rbp-80h]
  __int64 v40; // [rsp+88h] [rbp-78h]
  __int64 v41; // [rsp+90h] [rbp-70h]
  _BYTE v42[24]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v43[12]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v44[18]; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v45; // [rsp+1B8h] [rbp+B8h]
  __int64 v46; // [rsp+1C0h] [rbp+C0h]
  unsigned int v47; // [rsp+1C8h] [rbp+C8h]

  v45 = 0;
  v47 = 0;
  v39 = 0LL;
  v9 = **(_QWORD **)a2;
  v40 = *((_QWORD *)a2 + 1);
  v46 = 0LL;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = a2;
    WdLogGlobalForLineNumber = 5033;
  }
  if ( a3 )
  {
    *a3 = *(struct VIDMM_LOCAL_ALLOC **)a2;
  }
  if ( (byte_140082241 & 0x10) != 0 )
  {
    v11 = *((_QWORD *)a2 + 2);
    if ( v11 )
    {
      v45 = *(_DWORD *)(v11 + 16);
      v12 = *(_QWORD *)(v11 + 40);
      if ( v12 )
      {
        v39 = *(_QWORD *)(v12 + 48);
        v47 = *(_DWORD *)(v12 + 16);
      }
    }
    if ( (**(_DWORD **)(v9 + 416) & 8) != 0 )
    {
      v13 = *(_QWORD *)(v9 + 232);
    }
    else
    {
      v13 = *(_QWORD *)(*(_QWORD *)a2 + 16LL);
    }
    v46 = v13;
  }
  v14 = (VIDMM_DEVICE *)*((unsigned int *)a2 + 8);
  if ( ((unsigned __int8)v14 & 1) == 0 )
  {
    v15 = *((_QWORD *)a2 + 1);
    if ( v15 && *(_QWORD *)(v15 + 24) || (*(_DWORD *)(v9 + 32) & 4) != 0 )
    {
      if ( (*(_DWORD *)(v9 + 32) & 4) == 0 )
      {
        VIDMM_GLOBAL::TerminateOneAllocation(this, (__int64 ***)a2, (__int64)a3, a5, 0LL);
        goto LABEL_27;
      }
      *((_DWORD *)a2 + 7) |= 4u;
      *((_DWORD *)a2 + 8) = (unsigned int)v14 | 1;
    }
    else
    {
      *((_DWORD *)a2 + 7) |= 4u;
      if ( (*((_DWORD *)a2 + 7) & 3) == 1 )
      {
        VIDMM_DEVICE::UnfaultCommitment(v14, a2);
      }
      if ( (*(_DWORD *)(v9 + 24) & 0x100) != 0 )
      {
        v16 = *(_QWORD *)(*(_QWORD *)this + 16LL);
        if ( v16 )
        {
          if ( *(struct VIDMM_ALLOC **)(v16 + 248) == a2 )
          {
            *(_QWORD *)(v16 + 248) = 0LL;
          }
        }
      }
    }
    KeSetEvent((PRKEVENT)a2 + 3, 0, 0);
  }
LABEL_27:
  if ( a4 && (*((_DWORD *)a2 + 8) & 1) != 0 && !KeReadStateEvent((PRKEVENT)a2 + 3) )
  {
    WdLogSingleEntry2(4LL, (__int64)a2, -1071775486LL);
    result = 3223191810LL;
    WdLogGlobalForLineNumber = 5145;
    *a6 = (struct _KEVENT *)((char *)a2 + 72);
    return result;
  }
  KeWaitForSingleObject((char *)a2 + 72, Executive, 0, 0, 0LL);
  VIDMM_GLOBAL::WaitForAllPagingEngines(this, (struct VIDMM_GLOBAL_ALLOC *)v9);
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v18) + 24) = a2;
    WdLogGlobalForLineNumber = 5187;
  }
  v19 = *((_QWORD *)a2 + 20);
  if ( v19 )
  {
    if ( (**(_DWORD **)(v9 + 416) & 0x10000008) != 0 )
    {
      v20 = **(_QWORD **)(*(_QWORD *)a2 + 8LL);
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
      (*((void (__fastcall **)(__int64, __int64))VirtualMemoryInterface + 4))(v20, v19);
    }
    *((_QWORD *)a2 + 20) = 0LL;
  }
  if ( (unsigned int)Feature_Servicing_VARangeRaceCondition__private_IsEnabledDeviceUsageNoInline() )
  {
    VirtualAddressAllocator = VIDMM_PROCESS::GetVirtualAddressAllocator(
                                *(VIDMM_PROCESS **)(*(_QWORD *)a2 + 8LL),
                                *(_DWORD *)(*((_QWORD *)this + 3) + 240LL),
                                *(_DWORD *)(**(_QWORD **)a2 + 24LL) & 0x3F);
    v23 = 0;
    v24 = VirtualAddressAllocator;
    if ( VirtualAddressAllocator )
    {
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
        (DXGAUTOPUSHLOCKEXCLUSIVE *)v42,
        (struct CVirtualAddressAllocator *)((char *)VirtualAddressAllocator + 56),
        *((_QWORD *)VirtualAddressAllocator + 8) != (_QWORD)KeGetCurrentThread());
      if ( *((struct VIDMM_ALLOC **)a2 + 16) != (struct VIDMM_ALLOC *)((char *)a2 + 128)
        || *((struct VIDMM_ALLOC **)a2 + 18) != (struct VIDMM_ALLOC *)((char *)a2 + 144) )
      {
        v23 = 1;
      }
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v42);
      if ( v23 )
      {
        if ( KeGetCurrentThread() != *(struct _KTHREAD **)(*(_QWORD *)this + 8LL) )
        {
          memset(v43, 0, 0x58uLL);
          v25 = (struct _VIDMM_SYSTEM_COMMAND *)v43;
          v43[0] = -4294967175LL;
          v43[2] = a2;
LABEL_50:
          VIDMM_GLOBAL::QueueSystemCleanupCommandAndWait(this, v25);
          goto LABEL_53;
        }
        v26 = v24;
        goto LABEL_52;
      }
    }
  }
  else if ( *((struct VIDMM_ALLOC **)a2 + 16) != (struct VIDMM_ALLOC *)((char *)a2 + 128)
         || *((struct VIDMM_ALLOC **)a2 + 18) != (struct VIDMM_ALLOC *)((char *)a2 + 144) )
  {
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(*(_QWORD *)this + 8LL) )
    {
      memset(v44, 0, 0x58uLL);
      v25 = (struct _VIDMM_SYSTEM_COMMAND *)v44;
      v44[0] = -4294967175LL;
      v44[2] = a2;
      goto LABEL_50;
    }
    v26 = VIDMM_PROCESS::GetVirtualAddressAllocator(
            *(VIDMM_PROCESS **)(*(_QWORD *)a2 + 8LL),
            *(_DWORD *)(*((_QWORD *)this + 3) + 240LL),
            *(_DWORD *)(v9 + 24) & 0x3F);
LABEL_52:
    CVirtualAddressAllocator::FreeAllocMappedVaRangeList(v26, a2);
  }
LABEL_53:
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v9 + 136));
  v27 = (struct VIDMM_ALLOC **)*((_QWORD *)a2 + 5);
  if ( v27[1] != (struct VIDMM_ALLOC *)((char *)a2 + 40)
    || (v28 = (struct VIDMM_ALLOC **)*((_QWORD *)a2 + 6), *v28 != (struct VIDMM_ALLOC *)((char *)a2 + 40)) )
  {
    __fastfail(3u);
  }
  *v28 = (struct VIDMM_ALLOC *)v27;
  v27[1] = (struct VIDMM_ALLOC *)v28;
  v41 = *(_QWORD *)(v9 + 248);
  VIDMM_GLOBAL::CloseLocalAllocation(this, *(struct VIDMM_LOCAL_ALLOC **)a2, a3 == 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v9 + 136));
  if ( (byte_140082241 & 0x10) == 0 )
  {
    goto LABEL_66;
  }
  v29 = *((_QWORD *)a2 + 2);
  if ( v29 && (v30 = *(_QWORD *)(v29 + 40)) != 0 )
  {
    v31 = *(_QWORD *)(v30 + 56);
  }
  else
  {
    v31 = 0LL;
    if ( !v29 )
    {
      v32 = 0LL;
      goto LABEL_60;
    }
  }
  v32 = *(_QWORD *)(v29 + 40);
LABEL_60:
  v33 = *((_QWORD *)this + 3);
  if ( v40 )
  {
    v34 = *(_QWORD *)(v40 + 24);
  }
  else
  {
    v34 = 0LL;
  }
  CurrentProcessId = PsGetCurrentProcessId();
  McTemplateK0ppppppppppppq_EtwWriteTransfer(
    v39,
    &EventDestroyDeviceAllocation,
    v36,
    CurrentProcessId,
    v34,
    v33,
    a2,
    v9,
    v32,
    v31,
    v45,
    v47,
    v39,
    v46,
    v41);
LABEL_66:
  v37 = *(_QWORD *)(*(_QWORD *)v9 + 16LL);
  _InterlockedIncrement((volatile signed __int32 *)this + 1906);
  _InterlockedAdd64((volatile signed __int64 *)this + 954, v37);
  VIDMM_DEVICE::NotifyAllocationClosed(*((VIDMM_DEVICE **)a2 + 1), a2);
  if ( *((_DWORD *)a2 + 44) )
  {
    v38 = *((int *)a2 + 44);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 56LL, (__int64)a2, v38, 0LL);
    WdLogGlobalForLineNumber = 195;
  }
  operator delete(a2);
  return 0LL;
}
