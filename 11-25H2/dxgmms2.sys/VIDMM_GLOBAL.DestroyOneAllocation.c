/*
 * XREFs of ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 * Callers:
 *     ?CreateContextAllocation@VIDMM_GLOBAL@@QEAAJU_DXGK_CREATECONTEXTALLOCATIONFLAGS@@IPEAVDXGDEVICE@@PEAVDXGCONTEXT@@PEAX_KKKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@PEAPEAUVIDMM_CONTEXT_ALLOC@@@Z
 *     ?DestroyAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@@Z
 *     ?DestroyContextAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_CONTEXT_ALLOC@@@Z
 *     ?DestroyPageDirectoryObjects@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@_KE@Z
 *     ?DestroyPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     AddDmaBufferToPool
 *     RemoveDmaBufferFromPool
 * Callees:
 *     ??1VIDMM_GLOBAL_ALLOC@@QEAA@XZ
 *     ??1VIDMM_PARTITION@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAUVIDMM_LOCAL_ALLOC@@EU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?DestroyCrossAdapterAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_CROSSADAPTER_ALLOC@@@Z
 *     ?FreeCrossAdapterDataDpc@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?FreePhysical@VIDMM_GLOBAL@@CAXPEAX@Z
 *     ?QueueSystemCleanupCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?ReleaseReference@VIDMM_FLIP_QUEUE_REFERENCES@@QEAAXI@Z
 *     ?RemoveAllocationFromDecommitList@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?RemoveAllocationFromOfferList@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?ReturnPinnedBackingStore@VIDMM_GLOBAL@@QEAAX_K@Z
 *     ?SysMmFreeLogicalMemory@@YAXPEAUSYSMM_ADAPTER@@PEAX@Z
 *     ?UnlockAllocationBackingStore@VIDMM_SEGMENT@@SAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?UnmapHostAddressesFromGuest@VIDMM_PROCESS@@QEAAXPEAX_K1E@Z
 *     ?VidMmDereferenceObjectAsync@@YAXPEAX@Z
 *     ?VidMmSynchronizeWithWorkerThreadRun@@YAXPEBUVIDMM_WORKER_THREAD@@@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer
 *     McTemplateK0puu_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     VidSchDestroySyncObject
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_GLOBAL::DestroyOneAllocation(
        VIDMM_GLOBAL *this,
        struct VIDMM_DEVICE *a2,
        struct VIDMM_GLOBAL_ALLOC *a3,
        char a4)
{
  unsigned int *v5; // r14
  __int64 v9; // rax
  bool v10; // di
  __int64 v11; // r12
  int v12; // eax
  unsigned int *v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rdi
  VIDMM_GLOBAL *v16; // rcx
  __int64 v17; // r8
  KSPIN_LOCK *v18; // rdx
  int *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdi
  int *v22; // rcx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rdx
  char *v25; // rax
  __int64 v26; // rax
  struct _VIDSCH_SYNC_OBJECT **v27; // rcx
  void *v28; // rdx
  _QWORD *v29; // rdi
  __int64 v30; // rax
  VIDMM_GLOBAL *v31; // rcx
  struct VIDMM_GLOBAL_ALLOC *v32; // rdi
  __int64 v33; // rcx
  __int64 v34; // r8
  unsigned int v35; // ebp
  int v36; // ebp
  int v37; // r15d
  HANDLE CurrentProcessId; // rax
  __int64 v39; // r8
  int v40; // eax
  __int64 v41; // r15
  __int64 v42; // rax
  struct _VIDSCH_SYNC_OBJECT *v43; // rcx
  struct _VIDSCH_SYNC_OBJECT *v44; // rcx
  int v45; // ebp
  VIDMM_GLOBAL *v46; // rcx
  void *v47; // rdx
  int *v48; // r9
  __int64 v49; // rcx
  struct _D3DDDICB_DESTROYALLOCATION2FLAGS v50[2]; // [rsp+20h] [rbp-218h]
  struct _KEVENT **v51; // [rsp+28h] [rbp-210h]
  int v52; // [rsp+48h] [rbp-1F0h]
  int v53; // [rsp+60h] [rbp-1D8h]
  int v54; // [rsp+88h] [rbp-1B0h]
  int v55; // [rsp+100h] [rbp-138h]
  char v56; // [rsp+104h] [rbp-134h]
  int v57; // [rsp+108h] [rbp-130h]
  int v58; // [rsp+10Ch] [rbp-12Ch]
  int v59; // [rsp+110h] [rbp-128h]
  int v60; // [rsp+114h] [rbp-124h]
  int v61; // [rsp+118h] [rbp-120h]
  int v62; // [rsp+11Ch] [rbp-11Ch]
  int v63; // [rsp+120h] [rbp-118h]
  int v64; // [rsp+124h] [rbp-114h]
  int v65; // [rsp+128h] [rbp-110h]
  int v66; // [rsp+12Ch] [rbp-10Ch]
  unsigned int v67; // [rsp+130h] [rbp-108h]
  unsigned int v68; // [rsp+134h] [rbp-104h]
  unsigned int v69; // [rsp+138h] [rbp-100h]
  unsigned int v70; // [rsp+13Ch] [rbp-FCh]
  unsigned int v71; // [rsp+140h] [rbp-F8h]
  __int64 v72; // [rsp+148h] [rbp-F0h]
  __int64 v73; // [rsp+150h] [rbp-E8h]
  __int64 v74; // [rsp+158h] [rbp-E0h]
  _QWORD v75[12]; // [rsp+160h] [rbp-D8h] BYREF
  _KAPC_STATE ApcState; // [rsp+1C0h] [rbp-78h] BYREF

  v5 = *(unsigned int **)a3;
  if ( g_IsInternalReleaseOrDbg )
  {
    v9 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v9 + 24) = a3;
    *(_QWORD *)(v9 + 32) = a2;
    WdLogGlobalForLineNumber = 3849;
  }
  v10 = 0;
  LOBYTE(v11) = 0;
  if ( (*((_DWORD *)a3 + 6) & 0x100) == 0 )
  {
    if ( this != (VIDMM_GLOBAL *)-39904LL && *((struct _KTHREAD **)this + 4989) == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1512;
      DxgkLogInternalTriageEvent(
        v33,
        262146LL,
        v34,
        (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1512LL,
        0LL,
        0LL,
        0LL);
    }
    DXGPUSHLOCK::AcquireExclusive((VIDMM_GLOBAL *)((char *)this + 39904));
    if ( *((_QWORD *)a3 + 35) )
    {
      VIDMM_GLOBAL::RemoveAllocationFromOfferList(v31, a3);
    }
    if ( *((_QWORD *)a3 + 37) )
    {
      VIDMM_GLOBAL::RemoveAllocationFromDecommitList(this, a3);
    }
    v32 = (struct VIDMM_GLOBAL_ALLOC *)*((_QWORD *)this + 5598);
    *((_QWORD *)this + 4989) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 4988, 0);
    KeLeaveCriticalRegion();
    v10 = v32 == a3;
  }
  if ( (*((_DWORD *)a3 + 8) & 4) != 0 )
  {
    if ( (v5[14] & 0x40) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    if ( *((_QWORD *)v5 + 8) || (v5[14] & 0x40) != 0 )
    {
      memset(v75, 0, 0x58uLL);
      v40 = *((_DWORD *)a3 + 6) & 0x3F;
      LODWORD(v75[0]) = 112;
      HIDWORD(v75[0]) = v40;
      v75[5] = a3;
      LODWORD(v75[6]) = 0;
      VIDMM_GLOBAL::QueueSystemCleanupCommandAndWait(this, (struct _VIDMM_SYSTEM_COMMAND *)v75);
      v10 = 0;
    }
    v41 = *(_QWORD *)(*((_QWORD *)a3 + 6) + 32LL);
    if ( (*((_DWORD *)a3 + 8) & 2) != 0 )
    {
      VIDMM_SEGMENT::UnlockAllocationBackingStore(this, (struct VIDMM_LOCAL_ALLOC **)a3, 0LL);
      VIDMM_GLOBAL::ReturnPinnedBackingStore(this, *((_QWORD *)v5 + 2));
      *((_DWORD *)a3 + 8) &= ~2u;
    }
    v42 = *((_QWORD *)a3 + 6);
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(**(PRKPROCESS **)(v42 + 8), &ApcState);
    VIDMM_GLOBAL::CloseOneAllocation(this, (struct VIDMM_ALLOC *)(v41 - 40), 0LL, 0, 0, 0LL);
    KeUnstackDetachProcess(&ApcState);
    *((_QWORD *)a3 + 6) = 0LL;
  }
  if ( v10 )
  {
    VidMmSynchronizeWithWorkerThreadRun(*(const struct VIDMM_WORKER_THREAD **)this);
  }
  if ( a4 )
  {
    VIDMM_GLOBAL::WaitForAllPagingEngines(this, a3);
  }
  if ( (*((_DWORD *)a3 + 8) & 0x20) != 0 )
  {
    v12 = *((_DWORD *)a3 + 7);
    v13 = *(unsigned int **)a3;
    if ( (v12 & 0x204000) == 0 )
    {
      if ( (v12 & 0x80000) != 0 || (**((_DWORD **)a3 + 52) & 0x10020008) != 0 )
      {
        v14 = **((unsigned int **)a3 + 52);
        if ( (v14 & 0x20000000) != 0 )
        {
          if ( g_IsInternalReleaseOrDbg )
          {
            WdLogNewEntry5_WdTrace(v14);
            WdLogGlobalForLineNumber = 27894;
          }
        }
        else if ( (v14 & 8) != 0 )
        {
          if ( g_IsInternalReleaseOrDbg )
          {
            WdLogNewEntry5_WdTrace(v14);
            WdLogGlobalForLineNumber = 27898;
          }
        }
        else if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(v14);
          WdLogGlobalForLineNumber = 27902;
        }
        if ( (**((_DWORD **)a3 + 52) & 0x4000000) != 0 && *((_DWORD *)a3 + 64) )
        {
          if ( g_IsInternalReleaseOrDbg )
          {
            WdLogNewEntry5_WdTrace(v14);
            WdLogGlobalForLineNumber = 27916;
          }
        }
        else
        {
          if ( (*((_DWORD *)a3 + 7) & 0x88000) == 0x88000 )
          {
            v47 = (void *)*((_QWORD *)a3 + 56);
            if ( v47 )
            {
              VIDMM_PROCESS::UnmapHostAddressesFromGuest(
                *((VIDMM_PROCESS **)a3 + 53),
                v47,
                *((_QWORD *)a3 + 57),
                *((_QWORD *)a3 + 55),
                1);
            }
          }
          if ( (*((_DWORD *)a3 + 7) & 0x2000000) != 0 )
          {
            MmUnmapViewInSystemSpace(*((PVOID *)a3 + 29));
            *((_DWORD *)a3 + 7) &= ~0x2000000u;
            *((_QWORD *)a3 + 29) = 0LL;
          }
          VidMmDereferenceObjectAsync(*((PVOID *)a3 + 28));
          *((_QWORD *)a3 + 28) = 0LL;
        }
      }
      else if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(this);
        WdLogGlobalForLineNumber = 27979;
      }
    }
    _InterlockedAdd64(
      (volatile signed __int64 *)(*(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * (*((_DWORD *)a3 + 6) & 0x3F)) + 1616LL),
      -*((_QWORD *)v13 + 2));
    *((_DWORD *)a3 + 8) &= ~0x20u;
  }
  v15 = **((_QWORD **)a3 + 47);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&VIDMM_PARTITION::_PartitionLock, 0);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 36), 0xFFFFFFFF) == 1 )
  {
    RtlAvlRemoveNode((__int64)&VIDMM_PARTITION::_PartitionTree, v15);
    if ( v15 )
    {
      VIDMM_PARTITION::~VIDMM_PARTITION((char **)v15);
      operator delete((void *)v15);
    }
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)&VIDMM_PARTITION::_PartitionLock, 0);
  v18 = (KSPIN_LOCK *)*((_QWORD *)a3 + 48);
  if ( v18 )
  {
    VIDMM_GLOBAL::FreeCrossAdapterDataDpc(v16, v18, a3);
    v45 = _InterlockedDecrement(*((volatile signed __int32 **)a3 + 48));
    if ( v45 )
    {
      if ( v45 < 0 )
      {
        v48 = (int *)*((_QWORD *)a3 + 48);
        v49 = *v48;
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 66LL, (__int64)v48, v49, 0LL);
        WdLogGlobalForLineNumber = 195;
LABEL_92:
        SysMmFreeLogicalMemory(*(struct SYSMM_ADAPTER **)(*((_QWORD *)this + 3) + 224LL), v28);
        goto LABEL_38;
      }
      *((_QWORD *)a3 + 48) = 0LL;
    }
    else
    {
      v46 = *(VIDMM_GLOBAL **)(*((_QWORD *)a3 + 48) + 48LL);
      if ( v46 )
      {
        VIDMM_GLOBAL::FreePhysical(v46);
      }
      VIDMM_GLOBAL::DestroyCrossAdapterAllocation(v46, *((struct VIDMM_CROSSADAPTER_ALLOC **)a3 + 48));
      *((_QWORD *)a3 + 48) = 0LL;
    }
  }
  v19 = (int *)*((_QWORD *)a3 + 52);
  v20 = *((unsigned __int16 *)v19 + 4);
  if ( (_WORD)v20 && (byte_140082201 & 1) != 0 )
  {
    LOBYTE(v51) = *((_BYTE *)a3 + 312);
    *(_BYTE *)&v50[0].0 = *((_WORD *)v19 + 4);
    McTemplateK0puu_EtwWriteTransfer(v20, &EventReportOfferAllocation, v17, a3, *(_QWORD *)&v50[0].0, v51);
    v19 = (int *)*((_QWORD *)a3 + 52);
  }
  v21 = *((_QWORD *)a3 + 1);
  v22 = (int *)&unk_14005BDD8;
  if ( v21 && *(_QWORD *)(v21 + 24) )
  {
    v22 = *(int **)(v21 + 24);
  }
  if ( (byte_140082201 & 0x10) != 0 )
  {
    v35 = *((_DWORD *)a3 + 6);
    v56 = v35 & 0x3F;
    v72 = *((_QWORD *)a3 + 28);
    v57 = v22[9];
    v58 = v22[8];
    v59 = v22[7];
    v60 = v22[6];
    v61 = v22[5];
    v62 = v22[4];
    v63 = v22[3];
    v64 = v22[2];
    v65 = v22[1];
    v66 = *v22;
    v67 = v5[12];
    v68 = v5[9];
    v69 = v5[11];
    v70 = v5[10];
    v71 = v5[8];
    v73 = *((_QWORD *)v5 + 2);
    v36 = (v35 >> 8) & 1;
    v55 = *v19;
    v37 = (*((_DWORD *)a3 + 8) >> 1) & 1;
    v74 = *((_QWORD *)this + 3);
    if ( a2 )
    {
      v11 = *((_QWORD *)a2 + 3);
    }
    CurrentProcessId = PsGetCurrentProcessId();
    McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer(
      v74,
      &EventDestroyAdapterAllocation,
      v39,
      (__int64)CurrentProcessId,
      v11,
      v74,
      v55,
      v73,
      v71,
      v52,
      v70,
      v69,
      v53,
      v68,
      v67,
      (char)a3,
      v21,
      v54,
      v66,
      v65,
      v64,
      v63,
      v62,
      v61,
      v60,
      v59,
      v58,
      v57,
      v37,
      v72,
      v56,
      v36);
  }
  v23 = *((_QWORD *)v5 + 2);
  _InterlockedIncrement((volatile signed __int32 *)this + 1898);
  _InterlockedAdd64((volatile signed __int64 *)this + 950, v23);
  v24 = *((_QWORD *)v5 + 2);
  if ( (**((_DWORD **)a3 + 52) & 0x20000000) != 0 )
  {
    v25 = (char *)this + 7720;
  }
  else
  {
    v25 = (char *)this + 7736;
  }
  _InterlockedIncrement((volatile signed __int32 *)v25);
  _InterlockedAdd64((volatile signed __int64 *)v25 + 1, v24);
  _InterlockedAdd64((volatile signed __int64 *)this + 5025, -*((_QWORD *)v5 + 2));
  v26 = *((_QWORD *)a3 + 52);
  if ( v26 )
  {
    v27 = *(struct _VIDSCH_SYNC_OBJECT ***)(v26 + 32);
    if ( v27 )
    {
      v43 = *v27;
      if ( v43 )
      {
        VidSchDestroySyncObject(v43);
        **(_QWORD **)(*((_QWORD *)a3 + 52) + 32LL) = 0LL;
      }
      v44 = *(struct _VIDSCH_SYNC_OBJECT **)(*(_QWORD *)(*((_QWORD *)a3 + 52) + 32LL) + 8LL);
      if ( v44 )
      {
        VidSchDestroySyncObject(v44);
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 52) + 32LL) + 8LL) = 0LL;
      }
      operator delete(*(void **)(*((_QWORD *)a3 + 52) + 32LL));
      *(_QWORD *)(*((_QWORD *)a3 + 52) + 32LL) = 0LL;
    }
    v22 = *(int **)(*((_QWORD *)a3 + 52) + 24LL);
    if ( v22 )
    {
      VIDMM_FLIP_QUEUE_REFERENCES::ReleaseReference(v22);
      *(_QWORD *)(*((_QWORD *)a3 + 52) + 24LL) = 0LL;
    }
  }
  v28 = (void *)*((_QWORD *)a3 + 49);
  if ( v28 )
  {
    goto LABEL_92;
  }
LABEL_38:
  v29 = *(_QWORD **)a3;
  if ( *(_QWORD *)a3 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      v30 = WdLogNewEntry5_WdTrace(v22);
      *(_QWORD *)(v30 + 24) = v29;
      *(_QWORD *)(v30 + 32) = *v29;
      WdLogGlobalForLineNumber = 1614;
    }
    operator delete(v29);
    *(_QWORD *)a3 = 0LL;
  }
  if ( !*((_DWORD *)a3 + 64) )
  {
    operator delete(*((void **)a3 + 52));
    *((_DWORD *)a3 + 6) |= 0x400000u;
    VIDMM_GLOBAL_ALLOC::~VIDMM_GLOBAL_ALLOC(a3);
    operator delete(a3);
  }
}
