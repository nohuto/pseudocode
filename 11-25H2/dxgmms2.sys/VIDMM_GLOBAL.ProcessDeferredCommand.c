/*
 * XREFs of ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?Execute@VIDMM_TASK_PROCESS_TERMINATIONS@@UEAAJPEAUVIDMM_WORKER_THREAD2@@PEAUVIDMM_TASK_CONTEXT@@@Z
 *     ExecutePagingCommand
 *     VidMmProcessPendingTerminations
 *     VidMmSubmitPacket
 *     VidMmWorkerThreadProc
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?BeginMemoryUsageChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?CleanupAllocationCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?CleanupVadReference@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@@Z
 *     ?CommitMemoryUsageChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?CommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?DecommitGlobalAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?DecrementBudgetCounter@@YAXPEAXPEA_K_K@Z
 *     ?DecrementPagingPacketReferenceCount@VIDMM_ALLOC@@QEAAXXZ
 *     ?DriverId@VIDMM_SEGMENT@@QEBAGXZ
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?EvictAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?EvictAllReclaimedAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXXZ
 *     ?EvictFromFaultedList@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@@Z
 *     ?EvictOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?EvictResources@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?EvictTemporaryResourceForCleanup@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?FaultAllAllocations@VIDMM_DEVICE@@QEAAXXZ
 *     ?FaultOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?FindNewAllocOwner@VIDMM_GLOBAL@@QEAAPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?FlushTemporaryResourcesForAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?HasAnyResidencyReferences@VIDMM_ALLOC@@QEBA_NXZ
 *     ?InitContextAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@EPEA_NPEAPEAU2@@Z
 *     ?InsertToPenaltyBox@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@W4VIDMM_PENALTY_BOX_BAND@@@Z
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?LockInternal@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_N1KPEAPEAXPEA_N@Z
 *     ?NotifyAllocationEviction@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?NotifyDeferredDestructionComplete@ADAPTER_RENDER@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 *     ?NotifyResidency@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EG_K@Z
 *     ?PageInFromFaultedList@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@@Z
 *     ?PageInOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAU2@I_K@Z
 *     ?RecommitTrimmedList@VIDMM_GLOBAL@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?RemoveAllocationFromDecommitList@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?RemoveAllocationFromDecommitList@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_PROCESS_ADAPTER_INFO@@@Z
 *     ?RemoveAllocationFromOfferList@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?RemoveFromPenaltyBoxByListEntry@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?ResumePagingQueues@VIDMM_DEVICE@@QEAAXXZ
 *     ?ResumeSchedulerDevice@VIDMM_DEVICE@@QEAAXXZ
 *     ?SafeAttach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?SafeDetach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?SuspendPagingQueues@VIDMM_DEVICE@@QEAAXXZ
 *     ?SuspendSchedulerDevice@VIDMM_DEVICE@@QEAAXXZ
 *     ?TransferAllocationDecommit@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@1@Z
 *     ?TransferAllocationOwnership@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@1@Z
 *     ?UnfaultCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?UnpinOneAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_ALLOC@@W4VIDMM_UNPIN_ACTION@@_N@Z
 *     ?UpdateAllocationPriority@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@K@Z
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?VerifyBudgetGroups@VIDMM_GLOBAL@@QEAAEKKPEAVVIDMM_SEGMENT@@PEAU_VIDMM_VERIFY_BUDGET_GROUPS@@@Z
 *     ?VerifyPreferredSegmentIsSubset@VIDMM_GLOBAL@@QEAAEU_D3DDDI_SEGMENTPREFERENCE@@K@Z
 *     ?VidMmRecordAlloc@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_ALLOC_RECORD_TYPE@@@Z
 *     ?VidMmSuspendAccessToAllocation@@YAPEAVVIDMM_DEVICE@@PEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     __security_check_cookie
 *     AcquireAllResidencyLocksForAllocation
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0p_EtwWriteTransfer
 *     memset
 *     NeedsApertureForLock
 *     ReleaseAllResidencyLocksForAllocation
 *     VidSchCancelDeviceCommand
 *     VidSchMarkDeviceAsError
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_GLOBAL::ProcessDeferredCommand(
        VIDMM_GLOBAL *this,
        struct _VIDMM_DEFERRED_COMMAND *a2,
        bool *a3,
        char a4,
        UINT64 a5,
        struct _VIDSCH_SYNC_OBJECT *a6,
        char a7,
        struct VIDMM_ALLOC **a8)
{
  __int64 v8; // rbx
  unsigned int v9; // r13d
  __int64 v10; // r11
  struct _VIDMM_DEFERRED_COMMAND *v11; // r15
  VIDMM_GLOBAL *v12; // rsi
  struct VIDMM_GLOBAL_ALLOC *v13; // rdi
  __int64 v14; // r9
  __int64 v15; // r14
  _DWORD **v16; // r12
  __int64 v17; // rcx
  __int64 v18; // rdx
  int v19; // eax
  _DWORD *v20; // rcx
  __int64 v21; // r8
  VIDMM_DEVICE *v22; // rcx
  int v23; // r11d
  bool *v24; // r12
  unsigned int inited; // eax
  unsigned int updated; // r13d
  unsigned int *v27; // rax
  struct _VIDSCH_SYNC_OBJECT *v29; // rcx
  int v31; // eax
  VIDMM_GLOBAL *v32; // rcx
  struct VIDMM_LOCAL_ALLOC *NewAllocOwner; // r13
  char v34; // r12
  __int64 v35; // rcx
  _QWORD *v36; // r12
  VIDMM_GLOBAL *v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rdx
  _QWORD **v40; // rdx
  _QWORD *v41; // rcx
  _QWORD *v42; // rax
  unsigned int v43; // eax
  int v44; // ecx
  struct VIDMM_GLOBAL_ALLOC *v45; // rbx
  char v46; // di
  unsigned __int16 v47; // r8
  int v48; // r11d
  unsigned int v49; // eax
  __int64 v50; // rcx
  unsigned int v51; // ebx
  int v52; // ecx
  int v53; // eax
  struct VIDMM_PHYSICAL_ALLOC *v54; // r10
  int v55; // edx
  int v56; // ecx
  int v57; // eax
  __int64 v58; // rax
  unsigned int v59; // ebx
  int v60; // eax
  int v61; // ecx
  int v62; // eax
  int v63; // edx
  int v64; // ebx
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 v68; // r8
  struct _D3DDDI_SEGMENTPREFERENCE *v69; // r12
  unsigned __int16 v70; // cx
  VIDMM_GLOBAL *v71; // rcx
  char v72; // r8
  unsigned int v73; // edx
  char v74; // r9
  unsigned int v75; // ebx
  unsigned int v76; // eax
  unsigned int v77; // r11d
  __int64 v78; // rcx
  __int64 v79; // r8
  struct VIDMM_SEGMENT *v80; // r9
  __int64 v81; // rcx
  __int64 v82; // rcx
  __int64 v83; // r8
  int v84; // r13d
  VIDMM_SEGMENT *v85; // rcx
  unsigned __int16 v86; // ax
  __int64 v87; // rdx
  _QWORD *v88; // r12
  __int64 v89; // r14
  __int64 v90; // rdx
  __int64 v91; // r8
  _QWORD *v92; // r15
  __int64 v93; // rcx
  __int64 v94; // rcx
  VIDMM_PROCESS *v95; // rcx
  int v96; // r8d
  _QWORD **v97; // r13
  _QWORD *i; // rbx
  __int64 *j; // rdi
  VIDMM_GLOBAL *v100; // rcx
  __int64 v101; // rax
  _QWORD *v102; // rcx
  __int64 v103; // rax
  int v104; // r13d
  int v105; // ecx
  __int64 v106; // rcx
  VIDMM_PHYSICAL_ADAPTER *v107; // rbx
  VIDMM_GLOBAL *v108; // rcx
  __int64 v109; // rax
  __int64 v110; // rcx
  __int64 v111; // rcx
  char v112; // r13
  VIDMM_GLOBAL *v113; // rcx
  unsigned int v114; // [rsp+50h] [rbp-B0h]
  bool v115; // [rsp+54h] [rbp-ACh]
  struct VIDMM_PHYSICAL_ALLOC *v118; // [rsp+68h] [rbp-98h]
  unsigned int v119; // [rsp+70h] [rbp-90h]
  VIDMM_PROCESS_ADAPTER_INFO *v120; // [rsp+78h] [rbp-88h]
  VIDMM_PROCESS_ADAPTER_INFO *v121; // [rsp+78h] [rbp-88h]
  LARGE_INTEGER Interval; // [rsp+80h] [rbp-80h] BYREF
  int v123; // [rsp+88h] [rbp-78h]
  int v124; // [rsp+8Ch] [rbp-74h]
  int v125; // [rsp+90h] [rbp-70h]
  VIDMM_PHYSICAL_ADAPTER *v126; // [rsp+98h] [rbp-68h] BYREF
  struct VIDMM_GLOBAL_ALLOC **v127; // [rsp+A0h] [rbp-60h]
  VIDMM_GLOBAL *v128; // [rsp+A8h] [rbp-58h]
  __int64 v129; // [rsp+B0h] [rbp-50h]
  struct _VIDMM_DEFERRED_COMMAND *v130; // [rsp+B8h] [rbp-48h]
  struct _VIDSCH_SYNC_OBJECT *v131; // [rsp+C0h] [rbp-40h]
  _BYTE v132[24]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v133[24]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v134[24]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v135[10]; // [rsp+110h] [rbp+10h] BYREF
  struct _KAPC_STATE v136; // [rsp+160h] [rbp+60h] BYREF
  PRKPROCESS *v137; // [rsp+190h] [rbp+90h]

  v10 = 0LL;
  v131 = a6;
  v11 = a2;
  v12 = this;
  v13 = 0LL;
  v14 = 1LL;
  v130 = a2;
  *a8 = 0LL;
  v15 = *((_QWORD *)a2 + 2);
  v128 = this;
  Interval.QuadPart = (LONGLONG)a8;
  v129 = v15;
  v127 = 0LL;
  v118 = 0LL;
  v120 = 0LL;
  v126 = 0LL;
  LOBYTE(v119) = 0;
  if ( v15 )
  {
    v127 = *(struct VIDMM_GLOBAL_ALLOC ***)v15;
    v13 = *v127;
    v118 = *(struct VIDMM_PHYSICAL_ALLOC **)*v127;
    v120 = (VIDMM_PROCESS_ADAPTER_INFO *)*((_QWORD *)*v127 + 6);
    v119 = (*((_DWORD *)*v127 + 6) & 0x40000000) != 0;
    v126 = *(VIDMM_PHYSICAL_ADAPTER **)(*((_QWORD *)this + 5029) + 8LL * (*((_DWORD *)*v127 + 6) & 0x3F));
  }
  v16 = (_DWORD **)*((_QWORD *)a2 + 1);
  v115 = 0;
  v114 = 0;
  if ( !v16 )
  {
    v16 = *(_DWORD ***)(v15 + 8);
  }
  *a3 = 0;
  v17 = *((int *)this + 2);
  v18 = *(int *)a2;
  if ( (_DWORD)v17 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 64LL, (__int64)v12, v17, v18);
    WdLogGlobalForLineNumber = 195;
LABEL_234:
    g_DxgMmsBugcheckExportIndex = v14;
    WdLogSingleEntry5(0LL, 270LL, 33LL, (__int64)v12, v10, v10);
    WdLogGlobalForLineNumber = 195;
LABEL_235:
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
      (DXGAUTOPUSHLOCKEXCLUSIVE *)v133,
      (struct _KTHREAD **)(*((_QWORD *)v11 + 4) + 56LL));
    VIDMM_GLOBAL::CleanupVadReference(v108, (struct _VIDMM_DEFERRED_COMMAND *)((char *)v11 + 32));
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v133);
    v10 = 0LL;
    v14 = 1LL;
    goto LABEL_91;
  }
  *((_DWORD *)v12 + 12) = -1;
  v9 = 0;
  ++*((_QWORD *)v12 + 569);
  *((_DWORD *)v12 + 2) = v18;
  *((_QWORD *)v12 + 870) = v16;
  *((_QWORD *)v12 + 871) = v15;
  if ( *((_DWORD *)v12 + 1736) )
  {
    do
    {
      v8 = v9;
      if ( (byte_140082201 & 1) != 0 )
      {
        McTemplateK0p_EtwWriteTransfer(v17, &EventPagingStartPreparation, (__int64)a3, *((_QWORD *)v12 + v9 + 143));
        v10 = 0LL;
        v14 = 1LL;
      }
      v17 = *((unsigned int *)v12 + v9 + 414);
      if ( (_DWORD)v17 != *((_DWORD *)v12 + v9 + 478) )
      {
        goto LABEL_234;
      }
      v19 = *((_DWORD *)v12 + v9 + 542);
      if ( v19 != *((_DWORD *)v12 + v9 + 606) )
      {
        goto LABEL_234;
      }
      ++v9;
      *((_DWORD *)v12 + v8 + 946) = 0;
      *((_DWORD *)v12 + v8 + 1010) = v17;
      *((_DWORD *)v12 + v8 + 1074) = v19;
    }
    while ( v9 < *((_DWORD *)v12 + 1736) );
  }
  v20 = v16[4];
  if ( *((_BYTE *)v20 + 204) || _InterlockedCompareExchange(v20 + 50, 0, 0) || VIDMM_GLOBAL::IsTdrPending(v12) )
  {
    *((_DWORD *)v11 + 21) = -1071775232;
    *((_BYTE *)v11 + 80) = v14;
  }
  if ( *((_BYTE *)v11 + 80) == (_BYTE)v10 )
  {
    goto LABEL_16;
  }
  if ( *(_DWORD *)v11 == 113 )
  {
    goto LABEL_235;
  }
LABEL_91:
  if ( *(_DWORD *)v11 == 113 || (v43 = *(_DWORD *)v11 - 203, v43 <= 0xB) && (v44 = 2281, _bittest(&v44, v43)) )
  {
    updated = *((_DWORD *)v11 + 21);
    goto LABEL_70;
  }
LABEL_16:
  v21 = *(int *)v11;
  if ( (_DWORD)v21 == 209 )
  {
    v24 = a3;
    inited = VIDMM_GLOBAL::InitContextAllocation(
               (ADAPTER_RENDER **)v12,
               (struct VIDMM_GLOBAL_ALLOC ***)v15,
               1,
               a3,
               (struct VIDMM_ALLOC **)Interval.QuadPart);
    goto LABEL_27;
  }
  if ( (int)v21 > 209 )
  {
    switch ( (_DWORD)v21 )
    {
      case 0xD2:
        if ( !VIDMM_ALLOC::HasAnyResidencyReferences((VIDMM_ALLOC *)v15) )
        {
          goto LABEL_82;
        }
        v24 = a3;
        if ( v47 < 2u )
        {
          v49 = VIDMM_GLOBAL::PageInOneAllocation(
                  (__int64)v12,
                  v15,
                  0,
                  a7,
                  a3,
                  (__int64 *)Interval.QuadPart,
                  v48,
                  0xFFFFFFFFFFFFFFFFuLL);
          *((_DWORD *)v13 + 7) &= ~0x40u;
          updated = v49;
          goto LABEL_28;
        }
LABEL_110:
        updated = 0;
        goto LABEL_28;
      case 0xD3:
        v97 = (_QWORD **)(*((_QWORD *)v11 + 4) + 112LL);
        for ( i = *v97; i != v97; i = (_QWORD *)*i )
        {
          for ( j = (__int64 *)*(i - 2); j != i - 2; j = (__int64 *)*j )
          {
            VIDMM_GLOBAL::EvictOneAllocation(v12, (__int64 **)j - 5, 0LL);
          }
        }
        goto LABEL_82;
      case 0xD4:
        VIDMM_GLOBAL::UpdateAllocationPriority(v12, (__int64 ***)v15, *((_DWORD *)v11 + 8));
        goto LABEL_82;
      case 0xD5:
        VIDMM_DEVICE::SuspendSchedulerDevice((VIDMM_DEVICE *)v16);
        VIDMM_DEVICE::SuspendPagingQueues((VIDMM_DEVICE *)v16);
        v112 = 0;
        if ( !v16[23] )
        {
          v112 = 1;
          DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
            (DXGAUTOPUSHLOCKEXCLUSIVE *)v132,
            (struct _KTHREAD **)*v16 + 5569);
          VIDMM_GLOBAL::InsertToPenaltyBox(*v16, (__int64)v16, 4u);
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v132);
        }
        if ( v15 )
        {
          if ( (*(_DWORD *)(v15 + 28) & 3) == 2 )
          {
            VIDMM_GLOBAL::FaultOneAllocation((VIDMM_GLOBAL *)*v16, (VIDMM_DEVICE **)v15);
          }
        }
        else
        {
          VIDMM_DEVICE::FaultAllAllocations((VIDMM_DEVICE *)v16);
        }
        VIDMM_GLOBAL::EvictFromFaultedList(v12, (struct VIDMM_DEVICE *)v16);
        v114 = VIDMM_GLOBAL::PageInFromFaultedList((ADAPTER_RENDER **)v12, (struct VIDMM_DEVICE *)v16);
        VIDMM_DEVICE::ResumeSchedulerDevice((VIDMM_DEVICE *)v16);
        VIDMM_DEVICE::ResumePagingQueues((VIDMM_DEVICE *)v16);
        if ( v112 )
        {
          DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
            (DXGAUTOPUSHLOCKEXCLUSIVE *)v132,
            (struct _KTHREAD **)*v16 + 5569);
          VIDMM_GLOBAL::RemoveFromPenaltyBoxByListEntry(v113, (struct _LIST_ENTRY *)(v16 + 23));
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v132);
        }
        goto LABEL_82;
      case 0xD6:
        v54 = v118;
        LODWORD(v120) = *((_DWORD *)v13 + 6) & 0x3F;
        v9 = *((_DWORD *)v118 + 11);
        v55 = *((_DWORD *)v13 + 6) >> 7;
        v16 = *(_DWORD ***)(*((_QWORD *)v12 + 5029) + 8LL * (unsigned int)v120);
        LOBYTE(v55) = v14 & v55;
        v56 = *((_DWORD *)v11 + 12) >> 1;
        v57 = *((_DWORD *)v11 + 12) >> 2;
        LOBYTE(v56) = v14 & v56;
        LOBYTE(v57) = v14 & v57;
        v119 = *((_DWORD *)v118 + 10);
        v123 = v55;
        v125 = v56;
        v124 = v57;
        if ( (_BYTE)v56 )
        {
          v58 = *((_QWORD *)v118 + 8);
          v59 = *((_DWORD *)v11 + 9);
          v119 = v59;
          if ( v58
            && *((_DWORD *)v13 + 18) != (_DWORD)v10
            && !_bittest((const int *)&v59, *(unsigned __int8 *)(v58 + 40)) )
          {
            VidMmSuspendAccessToAllocation(*(VIDMM_GLOBAL ***)v12, v13);
            VIDMM_GLOBAL::EvictAllocation(v12, v13);
            VIDMM_PHYSICAL_ADAPTER::EvictAllReclaimedAllocation((VIDMM_PHYSICAL_ADAPTER *)v16);
            v54 = v118;
            v10 = 0LL;
            LODWORD(v14) = 1;
          }
          *((_DWORD *)v54 + 10) = v59;
          v60 = *((_DWORD *)v13 + 6);
          v61 = v60 ^ ((unsigned __int8)v60 ^ (unsigned __int8)(*((_BYTE *)v11 + 53) << 6)) & 0x40;
          *((_DWORD *)v13 + 6) = v61;
          LOBYTE(v60) = *((_BYTE *)v11 + 52);
          v123 = v60;
          *((_DWORD *)v13 + 6) = v61 ^ ((unsigned __int8)v61 ^ (unsigned __int8)((_BYTE)v60 << 7)) & 0x80;
        }
        v62 = *((_DWORD *)v11 + 12);
        LOBYTE(v21) = v10;
        LODWORD(v127) = v21;
        if ( ((unsigned __int8)v62 & (unsigned __int8)v14) != 0 )
        {
          v63 = **(_DWORD **)(v15 + 96);
          if ( (v63 & 0x8000) == 0 )
          {
            v64 = (_DWORD)v14 << *((_BYTE *)v16 + 68);
            if ( ((unsigned __int8)*((_DWORD *)v11 + 11) & (unsigned __int8)v14) != 0 )
            {
              if ( *((_DWORD *)v13 + 18) != (_DWORD)v10 )
              {
                if ( (*(_DWORD *)(*((_QWORD *)v54 + 8) + 104LL) & 0x1000) != 0 )
                {
                  VidMmSuspendAccessToAllocation(*(VIDMM_GLOBAL ***)v12, v13);
                  VIDMM_GLOBAL::EvictAllocation(v12, v13);
                  VIDMM_PHYSICAL_ADAPTER::EvictAllReclaimedAllocation((VIDMM_PHYSICAL_ADAPTER *)v16);
                  v54 = v118;
                  v10 = 0LL;
                  LOBYTE(v14) = 1;
                }
                else
                {
                  v96 = (unsigned __int8)v10;
                  if ( (v63 & 0x10000) != 0 )
                  {
                    v96 = v14;
                  }
                  LODWORD(v127) = v96;
                }
              }
              if ( (*((_DWORD *)v13 + 6) & 0x40) != 0 )
              {
                *((_DWORD *)v54 + 10) &= ~v64;
              }
              **(_DWORD **)(v15 + 96) |= 0x8000u;
            }
          }
        }
        if ( (_BYTE)v124 == (_BYTE)v10 )
        {
          v69 = (struct _D3DDDI_SEGMENTPREFERENCE *)v118;
          goto LABEL_160;
        }
        v9 = *((_DWORD *)v11 + 10);
        v65 = v10;
        v66 = v10;
        if ( v9 )
        {
          if ( (v9 & 0x1F) != 0 )
          {
            v65 = *(_QWORD *)&v16[206][2 * (*((_DWORD *)v11 + 10) & 0x1F) - 2];
            LOBYTE(v123) = v14 & *(_BYTE *)(v65 + 104);
          }
          if ( ((v9 >> 6) & 0x1F) != 0 )
          {
            v66 = *(_QWORD *)&v16[206][2 * ((v9 >> 6) & 0x1F) - 2];
          }
        }
        LOBYTE(v8) = v10;
        if ( *((_DWORD *)v13 + 18) != (_DWORD)v10 )
        {
          v67 = *((_QWORD *)v54 + 8);
          if ( v65 != v67 && v66 != v67 )
          {
            goto LABEL_245;
          }
          if ( *((_DWORD *)v54 + 11) != v9 )
          {
            v68 = *((_QWORD *)v13 + 6);
            if ( v68 )
            {
              if ( *(_QWORD *)(v68 + 8) != v10 )
              {
                LOBYTE(v8) = 1;
                VidMmRecordAlloc((__int64)v12, (__int64)v13, v68, v67, *((_QWORD *)v54 + 2), 1);
LABEL_157:
                LODWORD(v10) = 0;
              }
            }
          }
        }
        v69 = (struct _D3DDDI_SEGMENTPREFERENCE *)v118;
        v70 = (unsigned __int8)v123 << 10;
        *((_DWORD *)v118 + 11) = v9;
        *((_DWORD *)v13 + 6) ^= ((unsigned __int16)*((_DWORD *)v13 + 6) ^ v70) & 0x400;
        if ( (_BYTE)v8 )
        {
          VidMmRecordAlloc(
            (__int64)v12,
            (__int64)v13,
            *((_QWORD *)v13 + 6),
            *((_QWORD *)v118 + 8),
            *((_QWORD *)v118 + 2),
            v10);
        }
LABEL_160:
        if ( (*((_DWORD *)v11 + 12) & 8) != 0 )
        {
          *((_DWORD *)v13 + 7) ^= (*((_DWORD *)v13 + 7) ^ (*((_DWORD *)v11 + 11) << 21)) & 0x400000;
        }
        AcquireAllResidencyLocksForAllocation((__int64)v12, (__int64)v13);
        v71 = (VIDMM_GLOBAL *)*((unsigned int *)v13 + 6);
        v72 = v124;
        v73 = *((_DWORD *)v13 + 6);
        v74 = v125;
        v75 = (unsigned int)v71 >> 13;
        if ( (_BYTE)v124 && (_BYTE)v125 )
        {
          v76 = (unsigned int)v71 ^ ((unsigned int)v71 ^ (*((_DWORD *)v11 + 8) << 13)) & 0x1E0000;
          *((_DWORD *)v13 + 6) = v76;
          v73 = v76 ^ (v76 ^ (*((_DWORD *)v11 + 8) << 13)) & 0x1E000;
          *((_DWORD *)v13 + 6) = v73;
        }
        if ( v72 == v74 )
        {
          goto LABEL_175;
        }
        if ( !VIDMM_GLOBAL::VerifyPreferredSegmentIsSubset(v71, v69[11], v119) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 11235;
          DxgkLogInternalTriageEvent(
            v78,
            0x40000LL,
            v79,
            (__int64)L"Failed to VerifyPreferredSegmentIsSubset while updating allocation properties.",
            11235LL,
            0LL,
            0LL,
            0LL);
          VidSchMarkDeviceAsError(*(struct _VIDSCH_DEVICE **)(*(_QWORD *)(v15 + 8) + 32LL), 21, 0LL);
          v77 = v119;
        }
        v80 = 0LL;
        if ( v9 )
        {
          if ( (v9 & 0x1F) != 0 )
          {
            v81 = (v9 & 0x1F) - 1;
          }
          else
          {
            v104 = (v9 >> 6) & 0x1F;
            if ( !v104 )
            {
              goto LABEL_172;
            }
            v81 = (unsigned int)(v104 - 1);
          }
          v80 = *(struct VIDMM_SEGMENT **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v12 + 5029) + 8LL * (unsigned int)v120)
                                                     + 1648LL)
                                         + 8 * v81);
        }
LABEL_172:
        LODWORD(v126) = 0;
        if ( !VIDMM_GLOBAL::VerifyBudgetGroups(
                v12,
                (unsigned int)v120,
                v77,
                v80,
                (struct _VIDMM_VERIFY_BUDGET_GROUPS *)&v126) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 11247;
          DxgkLogInternalTriageEvent(
            v82,
            0x40000LL,
            v83,
            (__int64)L"Failed to VerifyBudgetGroups while updating allocation properties.",
            11247LL,
            0LL,
            0LL,
            0LL);
          VidSchMarkDeviceAsError(*(struct _VIDSCH_DEVICE **)(*(_QWORD *)(v15 + 8) + 32LL), 21, 0LL);
        }
        v73 = *((_DWORD *)v13 + 6) & 0xFFE01FFF | (((unsigned __int8)v126 & 0xF0) << 13) & 0xFFFE1FFF | (((unsigned __int8)v126 & 0xF) << 13);
        *((_DWORD *)v13 + 6) = v73;
LABEL_175:
        v84 = (unsigned __int8)v75 >> 4;
        if ( v84 != ((v73 >> 17) & 0xF) || (((unsigned __int8)v75 ^ (unsigned __int8)(v73 >> 13)) & 0xF) != 0 )
        {
          v88 = (_QWORD *)*((_QWORD *)v13 + 14);
          if ( v88 != (_QWORD *)((char *)v13 + 112) )
          {
            do
            {
              v121 = *(VIDMM_PROCESS_ADAPTER_INFO **)(*(_QWORD *)(*(v88 - 5) + 16LL)
                                                    + 8LL * *(unsigned int *)(*((_QWORD *)v12 + 3) + 240LL));
              v89 = 304LL * (*((_WORD *)v13 + 12) & 0x3F) + 8 + *((_QWORD *)v121 + 2);
              VIDMM_PROCESS_ADAPTER_INFO::BeginMemoryUsageChange(v121);
              v92 = (_QWORD *)*(v88 - 2);
              if ( v92 != v88 - 2 )
              {
                do
                {
                  if ( VIDMM_ALLOC::HasAnyResidencyReferences((VIDMM_ALLOC *)(v92 - 5)) )
                  {
                    if ( (((unsigned __int8)v75 ^ (unsigned __int8)(*((_DWORD *)v13 + 6) >> 13)) & 0xF) != 0 )
                    {
                      DecrementBudgetCounter(
                        v89,
                        (unsigned __int64 *)(v89 + 8 * ((v75 & 0xF) + 17LL)),
                        *((_QWORD *)v118 + 2));
                      v91 = (__int64)v118;
                      v93 = (*((_DWORD *)v13 + 6) >> 13) & 0xF;
                      *(_QWORD *)(v89 + 8 * v93 + 136) += *((_QWORD *)v118 + 2);
                    }
                    else
                    {
                      v91 = (__int64)v118;
                    }
                    if ( v84 != ((*((_DWORD *)v13 + 6) >> 17) & 0xF) )
                    {
                      DecrementBudgetCounter(
                        v89,
                        (unsigned __int64 *)(v89 + 8 * (((unsigned __int8)v75 >> 4) + 9LL)),
                        *(_QWORD *)(v91 + 16));
                      v94 = (*((_DWORD *)v13 + 6) >> 17) & 0xF;
                      *(_QWORD *)(v89 + 8 * v94 + 72) += *((_QWORD *)v118 + 2);
                    }
                  }
                  v92 = (_QWORD *)*v92;
                }
                while ( v92 != v88 - 2 );
                v12 = v128;
              }
              VIDMM_PROCESS_ADAPTER_INFO::CommitMemoryUsageChange(v121, v90, v91);
              v88 = (_QWORD *)*v88;
            }
            while ( v88 != (_QWORD *)((char *)v13 + 112) );
            v15 = v129;
            v11 = v130;
          }
        }
        ReleaseAllResidencyLocksForAllocation((__int64)v12, (__int64)v13);
        *((_DWORD *)v11 + 12) &= 0xFFFFFFF0;
        if ( (_BYTE)v127 )
        {
          v85 = (VIDMM_SEGMENT *)*((_QWORD *)v118 + 8);
          if ( v85 )
          {
            v86 = VIDMM_SEGMENT::DriverId(v85);
            VIDMM_GLOBAL::NotifyResidency((ADAPTER_RENDER **)v12, v13, 1u, v86, *(_QWORD *)(v87 + 72));
          }
        }
        if ( !VIDMM_ALLOC::HasAnyResidencyReferences((VIDMM_ALLOC *)v15) )
        {
          goto LABEL_82;
        }
        v24 = a3;
        if ( *(_WORD *)(*((_QWORD *)v13 + 52) + 8LL) < 2u )
        {
          inited = VIDMM_GLOBAL::PageInOneAllocation(
                     (__int64)v12,
                     v15,
                     0,
                     a7,
                     a3,
                     (__int64 *)Interval.QuadPart,
                     0,
                     0xFFFFFFFFFFFFFFFFuLL);
          goto LABEL_27;
        }
        goto LABEL_110;
      case 0xD7:
        v45 = (struct VIDMM_GLOBAL_ALLOC *)*((_QWORD *)v11 + 4);
        v46 = v10;
        DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
          (DXGAUTOPUSHLOCKEXCLUSIVE *)v132,
          (struct _KTHREAD **)v12 + 4988);
        if ( *((_QWORD *)v45 + 37) )
        {
          VIDMM_GLOBAL::RemoveAllocationFromDecommitList(v12, v45);
          v46 = 1;
        }
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v132);
        if ( v46 )
        {
          VIDMM_GLOBAL::DecommitGlobalAllocation(v12, v45);
        }
        updated = 0;
        goto LABEL_70;
      case 0xD9:
        Interval.QuadPart = -10000LL * *((unsigned int *)v11 + 8);
        KeDelayExecutionThread(0, 0, &Interval);
        goto LABEL_82;
    }
    goto LABEL_244;
  }
  if ( (_DWORD)v21 == 113 )
  {
    v24 = a3;
    updated = VIDMM_GLOBAL::CommitVirtualAddressRangeSystemCommand(
                (VIDMM_GLOBAL *)(unsigned int)(v21 - 113),
                (struct _VIDMM_DEFERRED_COMMAND *)((char *)v11 + 32),
                (struct VIDMM_ALLOC **)Interval.QuadPart);
    if ( updated != -1073741267 )
    {
      goto LABEL_28;
    }
    goto LABEL_73;
  }
  if ( (_DWORD)v21 == 119 )
  {
    updated = VIDMM_GLOBAL::UpdateGpuVirtualAddressSystemCommand(
                v12,
                *((struct VIDSCH_DEVICE_COMMAND_UPDATEGPUVA **)v11 + 4),
                (struct VIDMM_ALLOC **)Interval.QuadPart);
    if ( updated != -1073741267 )
    {
      goto LABEL_70;
    }
    v24 = a3;
LABEL_73:
    *v24 = 1;
    goto LABEL_28;
  }
  v22 = (VIDMM_DEVICE *)(unsigned int)(v21 - 200);
  if ( (_DWORD)v21 == 200 )
  {
    if ( g_IsInternalReleaseOrDbg != (_BYTE)v10 )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v22) + 24) = v15;
      WdLogGlobalForLineNumber = 10537;
    }
    if ( !*(_DWORD *)(v15 + 104) && !*(_DWORD *)(v15 + 172) )
    {
      if ( (*(_BYTE *)(v15 + 25) & 1) != 0 )
      {
        VIDMM_GLOBAL::UnpinOneAllocation(v12, v15, 3, 0);
      }
      v31 = *(_DWORD *)(v15 + 28) & 3;
      if ( v31 == 2 )
      {
        VIDMM_GLOBAL::NotifyAllocationEviction(v12, (__int64 **)v15, 0);
      }
      else if ( v31 == 1 )
      {
        VIDMM_DEVICE::UnfaultCommitment(v22, (struct VIDMM_ALLOC *)v15);
      }
      if ( (*(_DWORD *)(v15 + 28) & 0x10) != 0 && g_IsInternalRelease )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
        WdLogGlobalForLineNumber = 195;
      }
      else
      {
        VIDMM_DEVICE::CleanupAllocationCommitment((VIDMM_DEVICE *)v16, (VIDMM_DEVICE ***)v15);
        DXGFASTMUTEX::Acquire((struct VIDMM_GLOBAL_ALLOC *)((char *)v13 + 136));
        if ( *(int *)(*(_QWORD *)(v15 + 96) + 12LL) <= 0 )
        {
          goto LABEL_50;
        }
      }
      memset(v135, 0, sizeof(v135));
      v110 = (__int64)v16[4];
      LODWORD(v135[5]) = 3;
      v135[6] = v15;
      VidSchCancelDeviceCommand(v110, (__int64)v135, 1, 0);
LABEL_50:
      NewAllocOwner = 0LL;
      v34 = 0;
      if ( (**((_DWORD **)v13 + 52) & 0x20000000) != 0 )
      {
        v40 = (_QWORD **)(*(_QWORD *)v15 + 32LL);
        v41 = *v40;
        while ( v41 != v40 )
        {
          v42 = v41 - 5;
          v41 = (_QWORD *)*v41;
          if ( v42 != (_QWORD *)v15 && (*((_DWORD *)v42 + 7) & 4) == 0 )
          {
            goto LABEL_54;
          }
        }
        if ( *(VIDMM_PROCESS_ADAPTER_INFO **)v15 != v120 )
        {
          *(_BYTE *)(*(_QWORD *)v15 + 24LL) |= 1u;
LABEL_54:
          DXGFASTMUTEX::Release((struct VIDMM_GLOBAL_ALLOC *)((char *)v13 + 136));
          if ( v34 )
          {
            DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
              (DXGAUTOPUSHLOCKEXCLUSIVE *)v134,
              (struct _KTHREAD **)v12 + 4988);
            v36 = (_QWORD *)((char *)v13 + 296);
            if ( *((_QWORD *)v13 + 37) )
            {
              v100 = (VIDMM_GLOBAL *)*(unsigned int *)(*((_QWORD *)v12 + 3) + 240LL);
              VIDMM_GLOBAL::RemoveAllocationFromDecommitList(
                v100,
                v13,
                *(struct VIDMM_PROCESS_ADAPTER_INFO **)(*(_QWORD *)(*((_QWORD *)v120 + 1) + 16LL) + 8LL * (_QWORD)v100));
              if ( NewAllocOwner )
              {
                v101 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)NewAllocOwner + 1) + 16LL)
                                 + 8LL * *(unsigned int *)(*((_QWORD *)v12 + 3) + 240LL));
                v102 = *(_QWORD **)(v101 + 112);
                v103 = v101 + 104;
                if ( *v102 != v103 )
                {
                  __fastfail(3u);
                }
                *v36 = v103;
                *((_QWORD *)v13 + 38) = v102;
                *v102 = v36;
                *(_QWORD *)(v103 + 8) = v36;
              }
            }
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v134);
          }
          if ( v115 && !(_BYTE)v119 )
          {
            if ( *((_QWORD *)v118 + 8) )
            {
              if ( g_IsInternalReleaseOrDbg )
              {
                WdLogNewEntry5_WdTrace(v35);
                WdLogGlobalForLineNumber = 10782;
              }
              VIDMM_PHYSICAL_ADAPTER::EvictResources((ADAPTER_RENDER ***)v126, v118, 0, 0, 1u, v120);
              VIDMM_GLOBAL::FlushPagingBufferInternal(v12, *((_DWORD *)v13 + 6) & 0x3F, 0LL, 0LL, 0LL, 0, 0);
            }
            VIDMM_GLOBAL::EvictTemporaryResourceForCleanup(v12, v118, v120);
            DXGPUSHLOCK::AcquireExclusive((VIDMM_GLOBAL *)((char *)v12 + 39904));
            if ( *((_QWORD *)v13 + 35) )
            {
              VIDMM_GLOBAL::RemoveAllocationFromOfferList(v37, v13);
            }
            *((_QWORD *)v12 + 4989) = 0LL;
            ExReleasePushLockExclusiveEx((PULONG_PTR)v12 + 4988, 0);
            KeLeaveCriticalRegion();
          }
          *(_DWORD *)(v15 + 28) |= 4u;
          v38 = *(_QWORD *)(v15 + 208);
          if ( v38 && _InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 32), 0xFFFFFFFF) == 1 )
          {
            ADAPTER_RENDER::NotifyDeferredDestructionComplete(
              *((ADAPTER_RENDER **)v12 + 2),
              *(struct DXGTERMINATIONTRACKER **)(v15 + 208));
          }
          updated = 0;
          goto LABEL_70;
        }
        WdLogSingleEntry2(4LL, (__int64)v13, v15);
        WdLogGlobalForLineNumber = 10675;
        *((_BYTE *)v120 + 24) |= 1u;
        NewAllocOwner = VIDMM_GLOBAL::FindNewAllocOwner(v12, v13);
        VIDMM_GLOBAL::EvictTemporaryResourceForCleanup(v12, v118, v120);
        v34 = 1;
        v115 = !VIDMM_GLOBAL::TransferAllocationOwnership(v12, (struct VIDMM_GLOBAL_ALLOC ****)v15, v120, NewAllocOwner);
        if ( (*((_DWORD *)v13 + 8) & 4) != 0 )
        {
          NewAllocOwner = (struct VIDMM_LOCAL_ALLOC *)*((_QWORD *)v13 + 6);
        }
        WdLogSingleEntry1(4LL, *((_QWORD *)v13 + 6));
        WdLogGlobalForLineNumber = 10701;
      }
      else
      {
        v115 = 1;
        v34 = 1;
      }
      if ( (*((_BYTE *)v13 + 32) & 0x60) == 0x60 )
      {
        VIDMM_GLOBAL::TransferAllocationDecommit(v32, v13, v120, NewAllocOwner);
      }
      goto LABEL_54;
    }
    v111 = *(int *)(v15 + 104);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 42LL, (__int64)v12, v15, v111);
    WdLogGlobalForLineNumber = 195;
LABEL_244:
    g_DxgMmsBugcheckExportIndex = v14;
    WdLogSingleEntry5(0LL, 270LL, 5LL, v21, -1073741811LL, v10);
    WdLogGlobalForLineNumber = 195;
LABEL_245:
    VidMmSuspendAccessToAllocation(*(VIDMM_GLOBAL ***)v12, v13);
    VIDMM_GLOBAL::EvictAllocation(v12, v13);
    VIDMM_PHYSICAL_ADAPTER::EvictAllReclaimedAllocation((VIDMM_PHYSICAL_ADAPTER *)v16);
    goto LABEL_157;
  }
  if ( (_DWORD)v21 != 203 )
  {
    switch ( (_DWORD)v21 )
    {
      case 0xCE:
        if ( *((int *)v13 + 46) > 0
          && NeedsApertureForLock((__int64)v12, (__int64)v13)
          && (*((_DWORD *)v13 + 6) & 0x40) == 0 )
        {
          WdLogSingleEntry1(3LL, v39);
          WdLogGlobalForLineNumber = 10939;
          updated = -1073741823;
LABEL_70:
          v24 = a3;
          goto LABEL_28;
        }
        if ( VIDMM_ALLOC::HasAnyResidencyReferences((VIDMM_ALLOC *)v15) )
        {
          v24 = a3;
          if ( *(_WORD *)(*((_QWORD *)v13 + 52) + 8LL) < 2u )
          {
            inited = VIDMM_GLOBAL::PageInOneAllocation(
                       (__int64)v12,
                       v15,
                       0,
                       a7,
                       a3,
                       (__int64 *)Interval.QuadPart,
                       v23,
                       0xFFFFFFFFFFFFFFFFuLL);
LABEL_27:
            updated = inited;
            goto LABEL_28;
          }
          goto LABEL_110;
        }
LABEL_82:
        updated = v114;
        goto LABEL_70;
      case 0xCF:
        if ( !*(_DWORD *)(v15 + 168) && ((unsigned __int8)v14 & *(_BYTE *)(v15 + 25)) == 0 )
        {
          LOBYTE(v21) = v14 & *((_BYTE *)v11 + 32);
          VIDMM_GLOBAL::EvictOneAllocation(v12, (__int64 **)v15, v21);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v15 + 180));
        goto LABEL_82;
      case 0xD0:
        if ( g_IsInternalReleaseOrDbg != (_BYTE)v10 )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace((unsigned int)(v21 - 207)) + 24) = v13;
          WdLogGlobalForLineNumber = 11032;
        }
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx((PULONG_PTR)v13 + 41, 0);
        *((_QWORD *)v13 + 42) = KeGetCurrentThread();
        if ( *((_BYTE *)v11 + 45) )
        {
          updated = 0;
        }
        else
        {
          VIDMM_PHYSICAL_ADAPTER::FlushTemporaryResourcesForAllocation(
            *(VIDMM_GLOBAL ***)(*((_QWORD *)v12 + 5029) + 8LL * (*((_DWORD *)v13 + 6) & 0x3F)),
            v118);
          v137 = (PRKPROCESS *)v127[1];
          VIDMM_PROCESS::SafeAttach(v137, &v136);
          updated = VIDMM_GLOBAL::LockInternal(
                      v12,
                      (__int64 **)v15,
                      1u,
                      *((_BYTE *)v11 + 44),
                      *((_DWORD *)v11 + 10),
                      *((void ***)v11 + 4),
                      (bool *)v11 + 45);
          VIDMM_PROCESS::SafeDetach(v95, &v136);
        }
        if ( *((_BYTE *)v11 + 45) )
        {
          *((_QWORD *)v13 + 42) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)v13 + 41, 0);
          KeLeaveCriticalRegion();
          v24 = a3;
          updated = VIDMM_GLOBAL::PageInOneAllocation(
                      (__int64)v12,
                      v15,
                      2u,
                      0,
                      a3,
                      (__int64 *)Interval.QuadPart,
                      0,
                      0xFFFFFFFFFFFFFFFFuLL);
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx((PULONG_PTR)v13 + 41, 0);
          *((_QWORD *)v13 + 42) = KeGetCurrentThread();
        }
        else
        {
          v24 = a3;
        }
        *((_QWORD *)v13 + 42) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)v13 + 41, 0);
        KeLeaveCriticalRegion();
        goto LABEL_28;
    }
    goto LABEL_244;
  }
  if ( g_IsInternalReleaseOrDbg != (_BYTE)v10 )
  {
    v109 = WdLogNewEntry5_WdTrace((unsigned int)(v21 - 203));
    v10 = 0LL;
    *(_QWORD *)(v109 + 24) = v15;
    WdLogGlobalForLineNumber = 10842;
  }
  if ( *((_BYTE *)v13 + 41) != (_BYTE)v10 )
  {
    updated = -1071775482;
    goto LABEL_70;
  }
  v50 = *(unsigned int *)(*((_QWORD *)v13 + 52) + 16LL);
  if ( !(_DWORD)v50 && !_bittest(*((const signed __int32 **)v13 + 52), 0x11u) )
  {
    if ( g_IsInternalReleaseOrDbg != (_BYTE)v10 )
    {
      WdLogNewEntry5_WdTrace(v50);
      v10 = 0LL;
      WdLogGlobalForLineNumber = 10865;
    }
    if ( *((_QWORD *)v118 + 8) != v10 )
    {
      v105 = **((_DWORD **)v13 + 52);
      if ( (v105 & 0x40000000) == 0 && ((v105 & 0x20000000) == 0 || v105 >= 0) && (v105 & 0x80000) == 0 )
      {
        v106 = *((_DWORD *)v13 + 6) & 0x3F;
        v107 = *(VIDMM_PHYSICAL_ADAPTER **)(*((_QWORD *)v12 + 5029) + 8 * v106);
        if ( g_IsInternalReleaseOrDbg != (_BYTE)v10 )
        {
          WdLogNewEntry5_WdTrace(v106);
          WdLogGlobalForLineNumber = 10880;
        }
        VidMmSuspendAccessToAllocation(*(VIDMM_GLOBAL ***)v12, v13);
        VIDMM_GLOBAL::EvictAllocation(v12, v13);
        VIDMM_PHYSICAL_ADAPTER::EvictAllReclaimedAllocation(v107);
      }
    }
  }
  v51 = 4;
  v52 = **((_DWORD **)v13 + 52);
  if ( (v52 & 0x20000) != 0 )
  {
    v51 = *((_DWORD *)v11 + 8);
  }
  else if ( (v52 & 0x40000000) != 0 || v52 < 0 )
  {
    v51 = 3;
  }
  if ( *((_QWORD *)v11 + 5) != -1LL )
  {
    *((_DWORD *)v13 + 7) |= 0x1000u;
  }
  v24 = a3;
  v53 = VIDMM_GLOBAL::PageInOneAllocation(
          (__int64)v12,
          v15,
          v51,
          a7,
          a3,
          (__int64 *)Interval.QuadPart,
          *((_DWORD *)v11 + 9),
          *((_QWORD *)v11 + 5));
  *((_DWORD *)v13 + 7) &= ~0x1000u;
  updated = v53;
  if ( v53 >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v13 + 52) + 16LL));
  }
  VIDMM_GLOBAL::RecommitTrimmedList(v12);
LABEL_28:
  if ( *v24 )
  {
    a5 = 0LL;
    a4 = 0;
    v29 = 0LL;
  }
  else
  {
    v27 = (unsigned int *)*((_QWORD *)v11 + 3);
    if ( v27 )
    {
      *v27 = updated;
    }
    v29 = v131;
  }
  LOBYTE(v14) = a4;
  VIDMM_GLOBAL::EndPreparation(v12, 0xFFFFFFFF, 0LL, (void *)v14, a5, v29);
  if ( *(_DWORD *)v11 == 200 )
  {
    KeSetEvent((PRKEVENT)(*((_QWORD *)v11 + 2) + 72LL), 0, 0);
  }
  else if ( !*v24 && v15 )
  {
    VIDMM_ALLOC::DecrementPagingPacketReferenceCount((VIDMM_ALLOC *)v15);
  }
  *((_DWORD *)v11 + 21) = updated;
  return updated;
}
