/*
 * XREFs of ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callers:
 *     ExecutePagingCommand
 *     VidMmSubmitPacket
 *     VidMmWorkerThreadProc
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?CleanupPrimaryAllocation@VIDMM_GLOBAL@@QEAAEPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?CommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?DestroyVaAllocator@CVirtualAddressAllocator@@QEAAXXZ
 *     ?DisableIoMmuIsolation@VIDMM_GLOBAL@@QEAAXXZ
 *     ?DoDeferredUnlock@VIDMM_GLOBAL@@QEAAXXZ
 *     ?EnableIoMmuIsolation@VIDMM_GLOBAL@@QEAAJXZ
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?EnsureSchedulable@VIDMM_DEVICE@@QEAAX_N@Z
 *     ?EvictOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?EvictResources@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?FaultAllAllocations@VIDMM_DEVICE@@QEAAXXZ
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?FlushTemporaryResourcesForAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?FreeAllocMappedVaRangeList@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?FreeGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@PEAVCVirtualAddressAllocator@@_K2E@Z
 *     ?FreeVPRReserve@VIDMM_SEGMENT@@QEAAXXZ
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?IndefinitelySuspend@VIDMM_DEVICE@@QEAAX_N@Z
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 *     ?InvalidateAllVirtualAddress@VIDMM_SEGMENT@@QEAAXXZ
 *     ?MarkBlockAsAllocatedScrubPending@VIDMM_LINEAR_POOL@@QEAAXPEAX_K1@Z
 *     ?MoveResourcesSysCommandHelper@VIDMM_GLOBAL@@QEAAJIW4VIDMM_MOVE_RESOURCES_OPERATION@@I_KW4VIDMM_MOVE_RESOURCES_DEFRAG_STAGE@@11W4VIDMM_DEFRAGMENT_DIRECTION@@@Z
 *     ?OfferCpuHostApertureRanges@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?PageInDeviceInternal@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 *     ?PageInOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAU2@I_K@Z
 *     ?ProcessUnblockMemoryRanges@VIDMM_SEGMENT@@QEAAJW4VIDMM_POOL_BLOCK_STATE@@IPEAU_DXGK_MEMORYRANGE@@@Z
 *     ?PurgePageTables@VIDMM_GLOBAL@@QEAAXUVIDMM_PURGE_FLAGS@@@Z
 *     ?PurgeSegments@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAVVIDMM_GLOBAL@@PEAU1@UVIDMM_PURGE_FLAGS@@PEAUVIDMM_PURGE_STATISTICS@@PEBVVIDMM_PROCESS@@@Z
 *     ?RecommitGpuVirtualAddresses@VIDMM_GLOBAL@@QEAAJ_K@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?ReportVidMmStateWorker@VIDMM_GLOBAL@@QEAAXXZ
 *     ?RestoreFromPurge@VIDMM_PHYSICAL_ADAPTER@@QEAAXXZ
 *     ?SetDelayedEvictionTimerScheduled@VIDMM_GLOBAL@@QEAAXJ@Z
 *     ?StartPreparation@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@W4VIDMM_OPERATION@@@Z
 *     ?SuspendMemorySegmentAccess@VIDMM_PHYSICAL_ADAPTER@@QEAAJXZ
 *     ?TransferTransportBufferSystemCommand@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_TRANSPORT_BUFFER@@PEAVVIDMM_DIRTY_BITPLANE@@W4_DXGK_GPUP_MIGRATIONTYPE@@PEA_K@Z
 *     ?TrimOfferCommitmentInternal@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAUDXGDECOMMITITERATOR@@T_D3DKMT_TRIMPROCESSCOMMITMENT_FLAGS@@_KPEA_K@Z
 *     ?UncommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@@Z
 *     ?UnmapAllPagingBuffers@VIDMM_GLOBAL@@QEAAXXZ
 *     ?ValidateIntegrity@VIDMM_PHYSICAL_ADAPTER@@QEAAJG@Z
 *     ?VidMmUpdateContextAllocationCb@VIDMM_GLOBAL@@QEAAJPEBU_DXGKARGCB_UPDATECONTEXTALLOCATION@@E@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_GraphicsKernel_CpuHostApertureFixes__private_IsEnabledDeviceUsageNoInline
 *     VidSchSignalSyncObjectsFromCpu
 *     VidSchSignalSyncObjectsFromGpu
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_GLOBAL::ProcessSystemCommand(
        VIDMM_GLOBAL *this,
        struct _VIDMM_SYSTEM_COMMAND *a2,
        bool a3,
        unsigned __int64 a4,
        struct _VIDSCH_SYNC_OBJECT *a5)
{
  bool v5; // r12
  unsigned int v6; // eax
  unsigned int v8; // ebx
  __int64 v9; // r14
  void (*v11)(void *); // r8
  void *v12; // r9
  __int64 v13; // rcx
  struct VIDMM_ALLOC *v14; // rbx
  CVirtualAddressAllocator *VirtualAddressAllocator; // rax
  _DWORD *v16; // rax
  unsigned int v18; // r12d
  int i; // ebx
  void (*v20)(void *); // r8
  unsigned int v21; // r8d
  __int64 *v22; // r9
  unsigned int v23; // ecx
  __int64 v24; // rdx
  _QWORD *v25; // rax
  unsigned int v26; // ebx
  unsigned int v27; // eax
  __int64 v28; // rdx
  unsigned int v29; // ecx
  __int64 v30; // r8
  char v31; // al
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // r8
  PRKPROCESS *v36; // rcx
  int updated; // eax
  struct VIDMM_DEVICE *v38; // rdx
  __int64 v39; // rax
  CVirtualAddressAllocator *v40; // rbx
  PRKPROCESS *v41; // rcx
  PRKPROCESS *v42; // rcx
  VIDMM_GLOBAL *v43; // rcx
  _DWORD *v44; // r12
  struct VIDMM_PHYSICAL_ALLOC *v45; // rbx
  ADAPTER_RENDER ***v46; // r13
  int inited; // eax
  __int64 v48; // rcx
  __int64 v49; // r8
  unsigned __int16 v50; // r12
  __int64 v51; // r13
  __int64 **v52; // rbx
  __int64 v53; // rcx
  __int64 v54; // rcx
  unsigned int v55; // edx
  struct VIDMM_PHYSICAL_ALLOC *v56; // r12
  VIDMM_PHYSICAL_ADAPTER *v57; // rcx
  __int64 v58; // rbx
  VIDMM_PHYSICAL_ADAPTER *v59; // rcx
  struct VIDMM_ALLOC **v60; // [rsp+20h] [rbp-71h]
  bool v61[4]; // [rsp+50h] [rbp-41h] BYREF
  unsigned int v62; // [rsp+54h] [rbp-3Dh]
  struct VIDMM_ALLOC *v63[2]; // [rsp+58h] [rbp-39h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v64; // [rsp+68h] [rbp-29h] BYREF
  unsigned __int64 v65; // [rsp+70h] [rbp-21h] BYREF
  _KAPC_STATE ApcState; // [rsp+78h] [rbp-19h] BYREF

  v64 = a5;
  v5 = a3;
  v6 = *(_DWORD *)a2;
  v61[0] = a3;
  v8 = 0;
  v65 = a4;
  LODWORD(v9) = 0;
  v62 = 0;
  v63[0] = 0LL;
  VIDMM_GLOBAL::StartPreparation((__int64)this, 0xFFFFFFFF, 0LL, 0LL, v6);
  v13 = *(int *)a2;
  if ( (_DWORD)v13 == 205 )
  {
    LOBYTE(v11) = 1;
    VIDMM_GLOBAL::EvictOneAllocation(this, *((__int64 ***)a2 + 2), (__int64)v11);
    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 2) + 180LL));
    goto LABEL_10;
  }
  if ( (int)v13 > 205 )
  {
    if ( (_DWORD)v13 != 216 )
    {
      goto LABEL_123;
    }
    VIDMM_SEGMENT::ProcessUnblockMemoryRanges(*((_QWORD *)a2 + 5), *((_BYTE *)a2 + 48), (__int64)v11, (__int64 *)a2 + 7);
    goto LABEL_10;
  }
  if ( (int)v13 <= 118 )
  {
    if ( (_DWORD)v13 == 118 )
    {
      inited = VIDMM_GLOBAL::InitPagingProcessVaSpace(this, *((_DWORD *)a2 + 1), 0);
      v9 = inited;
      if ( inited < 0 )
      {
        WdLogSingleEntry1(1LL, inited);
        WdLogGlobalForLineNumber = 9800;
        DxgkLogInternalTriageEvent(
          v48,
          0x40000LL,
          v49,
          (__int64)L"Failed to initialize paging process. Status=0x%.8x",
          v9,
          0LL,
          0LL,
          0LL);
      }
      goto LABEL_10;
    }
    if ( (int)v13 <= 110 )
    {
      switch ( (_DWORD)v13 )
      {
        case 'n':
          if ( *((_DWORD *)this + 1736) )
          {
            do
            {
              LODWORD(v9) = VIDMM_PHYSICAL_ADAPTER::SuspendMemorySegmentAccess(*(VIDMM_PHYSICAL_ADAPTER **)(*((_QWORD *)this + 5029) + 8LL * v8));
              if ( (int)v9 < 0 )
              {
                break;
              }
              ++v8;
            }
            while ( v8 < *((_DWORD *)this + 1736) );
            goto LABEL_9;
          }
          goto LABEL_10;
        case 'e':
          v63[0] = (struct VIDMM_ALLOC *)(unsigned int)Feature_DelayedForceEviction__private_featureState;
          if ( (Feature_DelayedForceEviction__private_featureState & 0x10) == 0 )
          {
            LODWORD(v63[0]) = Feature_DelayedForceEviction__private_featureState | 1;
            wil_details_FeatureReporting_ReportUsageToService(
              (__int64)&Feature_DelayedForceEviction__private_descriptor,
              Feature_DelayedForceEviction__private_featureState | 1,
              3);
            wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
              (unsigned __int8)v63[0],
              3,
              (__int64)&Feature_DelayedForceEviction__private_descriptor);
          }
          if ( *((_DWORD *)this + 11218) && KeCancelTimer((PKTIMER)((char *)this + 44808)) )
          {
            VIDMM_GLOBAL::SetDelayedEvictionTimerScheduled(this);
          }
          v26 = 0;
          if ( *((_DWORD *)this + 1736) )
          {
            do
            {
              VIDMM_PHYSICAL_ADAPTER::RestoreFromPurge(*(VIDMM_PHYSICAL_ADAPTER **)(*((_QWORD *)this + 5029) + 8LL * v26));
              v27 = *((_DWORD *)this + 1736);
              ++v26;
            }
            while ( v26 < v27 );
            v28 = 0LL;
            v29 = 0;
            if ( v27 )
            {
              do
              {
                v30 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * v29);
                v31 = *(_BYTE *)(v30 + 476);
                if ( v31 < 0 )
                {
                  v28 |= 1LL << v29;
                  *(_BYTE *)(v30 + 476) = v31 & 0x7F;
                }
                ++v29;
              }
              while ( v29 < *((_DWORD *)this + 1736) );
            }
          }
          else
          {
            v28 = 0LL;
          }
          VIDMM_GLOBAL::RecommitGpuVirtualAddresses(this, v28);
          goto LABEL_9;
        case 'f':
          v18 = 0;
          for ( i = *((_DWORD *)a2 + 10); v18 < *((_DWORD *)this + 1736); ++v18 )
          {
            VIDMM_PHYSICAL_ADAPTER::PurgeSegments(
              *(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * v18),
              this,
              *(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * v18),
              i,
              *((_QWORD **)a2 + 7),
              *((_QWORD *)a2 + 6));
          }
          if ( (i & 8) == 0 )
          {
            VIDMM_GLOBAL::PurgePageTables((__int64)this, i, v11, v12);
            v8 = 1;
            VIDMM_GLOBAL::DoDeferredUnlock(this, v34, v35);
            goto LABEL_22;
          }
LABEL_21:
          v8 = 0;
LABEL_22:
          v5 = v61[0];
          goto LABEL_10;
        case 'g':
          VIDMM_GLOBAL::CleanupPrimaryAllocation(this, *((struct VIDMM_GLOBAL_ALLOC **)a2 + 5));
          goto LABEL_10;
      }
      if ( (_DWORD)v13 != 104 )
      {
        if ( (_DWORD)v13 == 105 )
        {
          VIDMM_GLOBAL::EvictOneAllocation(this, *((__int64 ***)a2 + 2), 0LL);
        }
        else
        {
          if ( (_DWORD)v13 != 106 )
          {
            goto LABEL_123;
          }
          VIDMM_GLOBAL::ReportVidMmStateWorker(this, 1LL, (__int64)v11, (const struct DXGSHAREDRESOURCE *)v12);
        }
        goto LABEL_10;
      }
      v32 = *((_QWORD *)a2 + 2);
      v61[0] = 0;
      v63[0] = 0LL;
      v33 = VIDMM_GLOBAL::PageInOneAllocation((__int64)this, v32, 4u, 0, v61, (__int64 *)v63, 0, 0xFFFFFFFFFFFFFFFFuLL);
LABEL_97:
      LODWORD(v9) = v33;
      goto LABEL_10;
    }
    switch ( (_DWORD)v13 )
    {
      case 'p':
        v44 = (_DWORD *)*((_QWORD *)a2 + 5);
        v45 = *(struct VIDMM_PHYSICAL_ALLOC **)v44;
        v46 = *(ADAPTER_RENDER ****)(*((_QWORD *)this + 5029) + 8LL * (v44[6] & 0x3F));
        if ( *(_QWORD *)(*(_QWORD *)v44 + 64LL) )
        {
          VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(this, 0xFFFFFFFF, v11);
          VIDMM_PHYSICAL_ADAPTER::EvictResources(v46, v45, 0, 0, 0, 0LL);
          VIDMM_GLOBAL::FlushPagingBufferInternal(this, v44[6] & 0x3F, 0LL, 0LL, 0LL, 0, 0);
        }
        VIDMM_PHYSICAL_ADAPTER::FlushTemporaryResourcesForAllocation((VIDMM_GLOBAL **)v46, v45);
        v8 = 0;
        goto LABEL_22;
      case 'q':
        v63[0] = 0LL;
        v33 = VIDMM_GLOBAL::CommitVirtualAddressRangeSystemCommand(
                (VIDMM_GLOBAL *)v13,
                (struct _VIDMM_SYSTEM_COMMAND *)((char *)a2 + 40),
                v63);
        goto LABEL_97;
      case 'r':
        v42 = (PRKPROCESS *)*((_QWORD *)this + 5048);
        memset(&ApcState, 0, sizeof(ApcState));
        KeStackAttachProcess(*v42, &ApcState);
        *((_QWORD *)a2 + 5) = *((_QWORD *)this + 5048);
        updated = VIDMM_GLOBAL::UncommitVirtualAddressRangeSystemCommand(v43, a2);
        break;
      case 's':
        v39 = *((_QWORD *)a2 + 6);
        v40 = *(CVirtualAddressAllocator **)(v39 + 184);
        if ( v40 )
        {
          if ( *((_QWORD *)a2 + 5) )
          {
            v41 = (PRKPROCESS *)*((_QWORD *)this + 5048);
            memset(&ApcState, 0, sizeof(ApcState));
            KeStackAttachProcess(*v41, &ApcState);
            CVirtualAddressAllocator::DestroyVaAllocator(v40);
            KeUnstackDetachProcess(&ApcState);
          }
          else
          {
            CVirtualAddressAllocator::DestroyVaAllocator(*(CVirtualAddressAllocator **)(v39 + 184));
          }
          *(_QWORD *)(*((_QWORD *)a2 + 6) + 184LL) = 0LL;
        }
        goto LABEL_9;
      case 't':
        v38 = (struct VIDMM_DEVICE *)*((_QWORD *)a2 + 3);
        v61[0] = 0;
        v63[0] = 0LL;
        v33 = VIDMM_GLOBAL::PageInDeviceInternal((ADAPTER_RENDER **)this, v38, 0, v61, v63);
        goto LABEL_97;
      case 'u':
        v36 = (PRKPROCESS *)*((_QWORD *)this + 5048);
        memset(&ApcState, 0, sizeof(ApcState));
        KeStackAttachProcess(*v36, &ApcState);
        updated = VIDMM_GLOBAL::VidMmUpdateContextAllocationCb(
                    this,
                    *((const struct _DXGKARGCB_UPDATECONTEXTALLOCATION **)a2 + 5),
                    1);
        break;
      default:
        goto LABEL_123;
    }
    LODWORD(v9) = updated;
    KeUnstackDetachProcess(&ApcState);
    goto LABEL_10;
  }
  if ( (int)v13 > 128 )
  {
    if ( (_DWORD)v13 != 129 )
    {
      switch ( (_DWORD)v13 )
      {
        case 0x82:
          v33 = VIDMM_GLOBAL::EnableIoMmuIsolation((__int64 ***)this, 0LL, v11);
          goto LABEL_97;
        case 0x83:
          VIDMM_GLOBAL::DisableIoMmuIsolation(this);
          break;
        case 0x84:
          v54 = *((unsigned __int16 *)a2 + 20);
          v55 = *((_DWORD *)this + 1736);
          if ( (_WORD)v54 == 0xFFFF )
          {
            if ( v55 )
            {
              do
              {
                LODWORD(v9) = VIDMM_PHYSICAL_ADAPTER::ValidateIntegrity(
                                *(VIDMM_PHYSICAL_ADAPTER **)(*((_QWORD *)this + 5029) + 8LL * (unsigned __int16)v8),
                                *((unsigned __int16 *)a2 + 21));
                if ( (int)v9 < 0 )
                {
                  break;
                }
                LOWORD(v8) = v8 + 1;
              }
              while ( (unsigned int)(unsigned __int16)v8 < *((_DWORD *)this + 1736) );
            }
            goto LABEL_9;
          }
          if ( (unsigned int)v54 < v55 )
          {
            v33 = VIDMM_PHYSICAL_ADAPTER::ValidateIntegrity(
                    *(VIDMM_PHYSICAL_ADAPTER **)(*((_QWORD *)this + 5029) + 8 * v54),
                    *((unsigned __int16 *)a2 + 21));
            goto LABEL_97;
          }
          LODWORD(v9) = -1073741811;
          break;
        case 0x85:
          VIDMM_GLOBAL::TransferTransportBufferSystemCommand(
            (__int64)this,
            *((_QWORD *)a2 + 5),
            *((_QWORD **)a2 + 6),
            *((_DWORD *)a2 + 14),
            *((unsigned __int64 **)a2 + 8));
          break;
        default:
          goto LABEL_123;
      }
LABEL_10:
      v16 = (_DWORD *)*((_QWORD *)a2 + 4);
      if ( !v16 )
      {
        goto LABEL_11;
      }
      goto LABEL_124;
    }
    v56 = (struct VIDMM_PHYSICAL_ALLOC *)*((_QWORD *)a2 + 5);
    if ( !(unsigned int)Feature_Servicing_GraphicsKernel_CpuHostApertureFixes__private_IsEnabledDeviceUsageNoInline() )
    {
      VIDMM_PHYSICAL_ADAPTER::OfferCpuHostApertureRanges(v57, v56);
      goto LABEL_22;
    }
    v58 = *(_QWORD *)v56;
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
      (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v63,
      (struct DXGPUSHLOCKFAST *)(*(_QWORD *)v56 + 328LL),
      1);
    if ( !*(_DWORD *)(v58 + 184) )
    {
      VIDMM_PHYSICAL_ADAPTER::OfferCpuHostApertureRanges(v59, v56);
    }
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release((unsigned __int64 **)v63);
    goto LABEL_21;
  }
  switch ( (_DWORD)v13 )
  {
    case 0x80:
      v53 = *((_QWORD *)a2 + 5);
      if ( *((_DWORD *)a2 + 12) )
      {
        VIDMM_SEGMENT::FreeVPRReserve((VIDMM_LINEAR_POOL **)v53);
      }
      else
      {
        VIDMM_LINEAR_POOL::MarkBlockAsAllocatedScrubPending(
          *(VIDMM_LINEAR_POOL **)(v53 + 208),
          *(unsigned __int64 **)(v53 + 496),
          *(_QWORD *)(v53 + 464) - *(_QWORD *)(v53 + 504),
          *(_QWORD *)(v53 + 464));
      }
      goto LABEL_10;
    case 0x78:
      v33 = VIDMM_GLOBAL::FreeGpuVirtualAddressSystemCommand(
              this,
              *((struct VIDMM_PROCESS **)a2 + 5),
              *((struct _KTHREAD ***)a2 + 6),
              *((_RTL_BALANCED_NODE **)a2 + 7),
              (unsigned __int64)v60,
              *((_BYTE *)a2 + 72));
      goto LABEL_97;
    case 0x79:
      v14 = (struct VIDMM_ALLOC *)*((_QWORD *)a2 + 2);
      VirtualAddressAllocator = VIDMM_PROCESS::GetVirtualAddressAllocator(
                                  *(VIDMM_PROCESS **)(*(_QWORD *)v14 + 8LL),
                                  *(_DWORD *)(*((_QWORD *)this + 3) + 240LL),
                                  *(_DWORD *)(**(_QWORD **)v14 + 24LL) & 0x3F);
      CVirtualAddressAllocator::FreeAllocMappedVaRangeList(VirtualAddressAllocator, v14);
LABEL_9:
      v8 = 0;
      goto LABEL_10;
    case 0x7B:
      v52 = (__int64 **)*((_QWORD *)a2 + 5);
      if ( *((_BYTE *)a2 + 48) )
      {
        VIDMM_DEVICE::IndefinitelySuspend(v52, *((_BYTE *)a2 + 49));
        VIDMM_DEVICE::FaultAllAllocations((VIDMM_DEVICE *)v52);
      }
      else
      {
        VIDMM_DEVICE::EnsureSchedulable((VIDMM_DEVICE *)v52, 0);
      }
      goto LABEL_9;
    case 0x7C:
      VIDMM_GLOBAL::TrimOfferCommitmentInternal(
        (struct _KTHREAD **)this,
        *((struct VIDMM_PROCESS **)a2 + 5),
        *((struct DXGDECOMMITITERATOR **)a2 + 6),
        *(union _D3DKMT_TRIMPROCESSCOMMITMENT_FLAGS *)((char *)a2 + 56),
        *((_QWORD *)a2 + 8),
        *((unsigned __int64 **)a2 + 9));
      goto LABEL_10;
    case 0x7E:
      VIDMM_GLOBAL::MoveResourcesSysCommandHelper(
        this,
        *((_DWORD *)a2 + 1),
        *((_DWORD *)a2 + 10),
        *((_DWORD *)a2 + 11),
        (__int64)v60,
        *((_DWORD *)a2 + 14),
        *((_QWORD *)a2 + 8),
        *((_QWORD *)a2 + 9),
        *((_DWORD *)a2 + 20));
      goto LABEL_10;
    case 0x7F:
      if ( !*((_DWORD *)this + 1736) )
      {
        goto LABEL_9;
      }
      do
      {
        v50 = 0;
        v51 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * (unsigned __int16)v8);
        if ( *(_DWORD *)(v51 + 64) )
        {
          do
          {
            VIDMM_SEGMENT::InvalidateAllVirtualAddress(*(VIDMM_SEGMENT **)(*(_QWORD *)(v51 + 1648) + 8LL * v50++));
          }
          while ( (unsigned int)v50 < *(_DWORD *)(v51 + 64) );
        }
        LOWORD(v8) = v8 + 1;
      }
      while ( (unsigned int)(unsigned __int16)v8 < *((_DWORD *)this + 1736) );
      LODWORD(v9) = v63[0];
      v8 = v62;
      goto LABEL_22;
  }
LABEL_123:
  g_DxgMmsBugcheckExportIndex = 1;
  v16 = (_DWORD *)WdLogSingleEntry5(0LL, 270LL, 23LL, -1073741811LL, (__int64)this, v13);
  WdLogGlobalForLineNumber = 195;
LABEL_124:
  *v16 = v9;
LABEL_11:
  if ( v8 )
  {
    VIDMM_GLOBAL::EndPreparation(this, 0xFFFFFFFF, 0LL, 0LL, 0LL, 0LL);
    VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(this, 0xFFFFFFFF, v20);
    VIDMM_GLOBAL::UnmapAllPagingBuffers(this);
    if ( v5 )
    {
      v21 = 0;
      v22 = 0LL;
      v23 = 0;
      v24 = *(_QWORD *)(*((_QWORD *)this + 2) + 744LL);
      v25 = 0LL;
      if ( *(_BYTE *)(v24 + 55) )
      {
        v25 = *(_QWORD **)(v24 + 336);
        if ( !*v25 )
        {
          VidSchSignalSyncObjectsFromCpu(1u, &v64, 0, (char *)&v65);
          return (unsigned int)v9;
        }
        v23 = *(_DWORD *)(v24 + 76);
      }
      else
      {
        v21 = *(_DWORD *)(v24 + 76);
        v22 = *(__int64 **)(v24 + 320);
      }
      VidSchSignalSyncObjectsFromGpu(v23, (__int64)v25, v21, v22, 1u, &v64, 0, (char *)&v65, 0);
    }
    else
    {
      KeSetEvent(*((PRKEVENT *)a2 + 1), 0, 0);
    }
  }
  else
  {
    LOBYTE(v12) = v5;
    VIDMM_GLOBAL::EndPreparation(this, 0xFFFFFFFF, *((struct _KEVENT **)a2 + 1), v12, v65, v64);
  }
  return (unsigned int)v9;
}
