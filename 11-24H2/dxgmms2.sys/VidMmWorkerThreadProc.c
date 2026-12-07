/*
 * XREFs of VidMmWorkerThreadProc
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AssignBudgets@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_BUDGET_STATE@@W4_D3DKMT_MEMORY_SEGMENT_GROUP@@@Z
 *     ?CheckBudgetRefreshConditionOnProcessMemoryChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?CheckForMemoryBudgetThresholdChanges@VIDMM_GLOBAL@@QEAA_NXZ
 *     ?CheckMemorySegmentsFState@VIDMM_GLOBAL@@QEAAXXZ
 *     ?CleanFragmentation@VIDMM_GLOBAL@@QEAAXXZ
 *     ?CleanupMarkedForEvictionAllocations@VIDMM_GLOBAL@@QEAAXXZ
 *     ?FullySuspend@VIDMM_DEVICE@@IEAAXXZ
 *     ?GetBudgetAndVisibilityState@VIDMM_DEVICE@@QEAAXPEA_NPEAW4VIDMM_BUDGET_PRIORITY_BAND@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNextPendingTermination@VIDMM_GLOBAL@@QEAAPEAUVIDMM_ALLOC@@PEA_N@Z
 *     ?GetVidMmDevice@VIDMM_PAGING_QUEUE_PACKET@@QEAAPEAVVIDMM_DEVICE@@XZ
 *     ?HandlePromotionCandidates@VIDMM_GLOBAL@@QEAAXPEA_N@Z
 *     ?HandleTrimWnf@VIDMM_GLOBAL@@QEAAX_N@Z
 *     ?IsBetterYieldCandidate@VIDMM_DEVICE@@QEAA_NPEAV1@@Z
 *     ?IsPenaltyBoxEmpty@VIDMM_GLOBAL@@QEAA_NW4VIDMM_PENALTY_BOX_BAND@@@Z
 *     ?LogLongPagingPacket@VIDMM_COMMIT_TELEMETRY@@QEAAXPEAUVIDMM_PAGING_QUEUE_PACKET@@@Z
 *     ?LogNoCandidatesToSuspendFound@VIDMM_COMMIT_TELEMETRY@@QEAAX_N@Z
 *     ?LogUnderBudgetButCantCommitEvent@VIDMM_COMMIT_TELEMETRY@@QEAAX_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?ProcessPendingOfferList@VIDMM_GLOBAL@@QEAAXXZ
 *     ?ProcessSegmentOfferLists@VIDMM_GLOBAL@@QEAAXXZ
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?ProcessSystemMemoryOfferList@VIDMM_GLOBAL@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Resume@VIDMM_DEVICE@@QEAAJ_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 *     ?SendBudgetChangeNotifications@VIDMM_GLOBAL@@QEAAXXZ
 *     ?SetupBudgetState@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_BUDGET_STATE@@G@Z
 *     ?UnderCleanupLimit@VIDMM_GLOBAL@@QEAA_NXZ
 *     ?VidMmiQuerySystemTime@@YA_JXZ
 *     ?VidMmReclaimPagingQueuePacket@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_PAGING_QUEUE_PACKET@@@Z
 *     ?VidMmRewindPagingQueuePacket@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_PAGING_QUEUE_PACKET@@@Z
 *     ?VidMmSetWorkerThreadTimeout@@YAXPEAUVIDMM_WORKER_THREAD@@_JW4VIDMM_WORKER_THREAD_WAKE_REASON@@@Z
 *     ?Yield@VIDMM_DEVICE@@QEAAXPEAV1@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0iq_EtwWriteTransfer
 *     McTemplateK0ppp_EtwWriteTransfer
 *     McTemplateK0ppx_EtwWriteTransfer
 *     McTemplateK0ppxx_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqtqttp_EtwWriteTransfer
 *     memset
 *     VidMmDefragmentSegment
 *     VidMmEndOperation
 *     VidMmHandleRecoverablePageInFailure
 *     VidMmSelectPagingOperation
 *     VidMmSetWorkerThreadStatus
 *     VidSchMarkDeviceAsError
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidMmWorkerThreadProc(__int64 *StartContext)
{
  __int64 v1; // rsi
  __int64 *v2; // rdi
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v4; // rcx
  unsigned __int8 v5; // r12
  unsigned __int8 v6; // r13
  unsigned __int64 *v7; // r15
  _BYTE *v8; // rcx
  LARGE_INTEGER *v9; // rbx
  NTSTATUS v10; // r14d
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // r15d
  _QWORD **v15; // r14
  _QWORD **v16; // rbx
  _QWORD *v17; // rax
  __int64 v18; // rcx
  char v19; // al
  __int64 v20; // rcx
  __int64 v21; // r8
  VIDMM_DEVICE *v22; // r14
  struct VIDMM_PAGING_QUEUE *v23; // r13
  VIDMM_PAGING_QUEUE_PACKET *v24; // rbx
  char *v25; // r12
  char *v26; // rdx
  __int64 v27; // rcx
  char *v28; // r15
  int v29; // r15d
  unsigned __int8 v30; // al
  char v31; // dl
  __int64 v32; // r8
  __int64 v33; // rcx
  struct VIDMM_ALLOC *NextPendingTermination; // rbx
  VIDMM_GLOBAL *v35; // rcx
  _BYTE *v36; // rbx
  char v37; // al
  char v38; // r12
  int *v39; // r15
  VIDMM_GLOBAL *v40; // rcx
  char v41; // r9
  struct VIDMM_DEVICE *VidMmDevice; // rax
  __int64 v43; // rcx
  __int64 v44; // r8
  int v45; // eax
  ULONG64 SystemTime; // rax
  VIDMM_GLOBAL *v47; // rcx
  unsigned __int64 v48; // r9
  char v49; // r8
  char v50; // r15
  __int64 **v51; // r8
  int v52; // eax
  __int64 v53; // rcx
  unsigned int v54; // r8d
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r15
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 *v60; // rbx
  char IsProcessCommitRelinquished; // al
  const CHAR *v62; // r8
  _QWORD *v63; // rax
  _QWORD **v64; // r14
  _QWORD **v65; // rbx
  _QWORD *v66; // rax
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // r9
  VIDMM_DEVICE *v70; // rax
  _QWORD *v71; // r14
  struct VIDMM_PROCESS **v72; // rcx
  bool v73; // zf
  VIDMM_DEVICE *v74; // r13
  struct VIDMM_DEVICE *v75; // r15
  __int64 v76; // r14
  char v77; // bl
  unsigned __int16 v78; // bx
  __int64 v79; // rcx
  __int64 v80; // r8
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  struct _VIDSCH_SYNC_OBJECT *Timeouta; // [rsp+20h] [rbp-E0h]
  struct _VIDSCH_SYNC_OBJECT *Alertable; // [rsp+28h] [rbp-D8h]
  char v84; // [rsp+50h] [rbp-B0h]
  char v85; // [rsp+51h] [rbp-AFh] BYREF
  unsigned __int8 v86; // [rsp+52h] [rbp-AEh]
  unsigned __int8 v87; // [rsp+53h] [rbp-ADh]
  bool v88; // [rsp+54h] [rbp-ACh] BYREF
  bool v89; // [rsp+55h] [rbp-ABh] BYREF
  int v90; // [rsp+58h] [rbp-A8h]
  char v91; // [rsp+5Ch] [rbp-A4h]
  char v92; // [rsp+5Dh] [rbp-A3h]
  bool v93; // [rsp+5Eh] [rbp-A2h] BYREF
  int v94; // [rsp+60h] [rbp-A0h]
  bool v95; // [rsp+64h] [rbp-9Ch] BYREF
  __int16 v96; // [rsp+68h] [rbp-98h] BYREF
  struct VIDMM_ALLOC *v97; // [rsp+70h] [rbp-90h] BYREF
  struct VIDMM_PAGING_QUEUE *v98; // [rsp+78h] [rbp-88h] BYREF
  VIDMM_PAGING_QUEUE_PACKET *v99; // [rsp+80h] [rbp-80h] BYREF
  VIDMM_DEVICE *v100; // [rsp+88h] [rbp-78h] BYREF
  struct VIDMM_PAGING_QUEUE *v101; // [rsp+90h] [rbp-70h]
  char *v102; // [rsp+98h] [rbp-68h]
  _DWORD ThreadInformation[2]; // [rsp+A0h] [rbp-60h] BYREF
  struct VIDMM_DEVICE *v104; // [rsp+A8h] [rbp-58h]
  int v105; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v106; // [rsp+B8h] [rbp-48h]
  LARGE_INTEGER v107; // [rsp+C0h] [rbp-40h] BYREF
  struct VIDMM_ALLOC *v108; // [rsp+C8h] [rbp-38h] BYREF
  PVOID Object; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v110; // [rsp+D8h] [rbp-28h]
  char v111[8]; // [rsp+E0h] [rbp-20h] BYREF
  void *v112; // [rsp+E8h] [rbp-18h]
  int v113; // [rsp+F0h] [rbp-10h]
  _BYTE v114[24]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v115[20]; // [rsp+110h] [rbp+10h] BYREF
  char v117; // [rsp+1C8h] [rbp+C8h]
  bool v118; // [rsp+1D0h] [rbp+D0h] BYREF
  struct VIDMM_DEVICE *v119; // [rsp+1D8h] [rbp+D8h]

  v1 = *StartContext;
  v2 = StartContext;
  CurrentThread = KeGetCurrentThread();
  v2[1] = (__int64)CurrentThread;
  KeSetActualBasePriorityThread((__int64)CurrentThread, 15LL);
  ThreadInformation[0] = 1;
  ZwSetInformationThread(
    (HANDLE)0xFFFFFFFFFFFFFFFELL,
    ThreadCpuAccountingInformation|ThreadIsIoPending,
    ThreadInformation,
    4u);
  KeWaitForSingleObject((PVOID)(v2[3] + 24), Executive, 0, 0, 0LL);
  VidMmSetWorkerThreadStatus((__int64)v2, 1);
  v110 = v2[3];
  v4 = v110;
  v5 = 0;
  v2[16] = 0x8000000000000000uLL;
  v6 = 0;
  v91 = 0;
  v117 = 0;
  Object = (PVOID)(v4 + 24);
  v93 = 0;
  v89 = 0;
  KeEnterCriticalRegion();
  v7 = (unsigned __int64 *)(v2 + 20);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)v2 + 20, 0);
  v2[21] = (__int64)KeGetCurrentThread();
  do
  {
LABEL_2:
    v2[2] = 0LL;
    if ( v5 || v89 || v6 )
    {
      v2[16] = 0LL;
    }
    v107.QuadPart = v2[16];
    if ( v107.QuadPart == 0x8000000000000000uLL )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        v63 = (_QWORD *)WdLogNewEntry5_WdTrace(v8);
        v63[3] = v5;
        v63[4] = v89;
        v63[5] = v6;
        WdLogGlobalForLineNumber = 2239;
      }
      v9 = 0LL;
    }
    else
    {
      v9 = &v107;
    }
    v2[21] = 0LL;
    ExReleasePushLockExclusiveEx(v7, 0);
    KeLeaveCriticalRegion();
    ++v2[14];
    v10 = KeWaitForMultipleObjects(2u, &Object, WaitAny, Executive, 0, 0, v9, 0LL);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v7, 0);
    v2[21] = (__int64)KeGetCurrentThread();
    v12 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    *(_QWORD *)(v1 + 4560) = v12;
    if ( v12 - *(_QWORD *)(v1 + 7104) > qword_1400824B0 )
    {
      *(_QWORD *)(v1 + 7088) = 0LL;
      *(_DWORD *)(v1 + 7096) = 0;
      *(_QWORD *)(v1 + 7104) = v12;
    }
    v89 = 0;
    v6 = 0;
    v87 = 0;
    v14 = 0;
    v92 = 0;
    v100 = 0LL;
    v98 = 0LL;
    v99 = 0LL;
    v90 = 0;
    v94 = 0;
    v86 = 0;
    if ( !v10 )
    {
      if ( *((_BYTE *)v2 + 213) == *((_BYTE *)v2 + 212) )
      {
LABEL_89:
        if ( g_IsInternalReleaseOrDbg )
        {
          v12 = WdLogNewEntry5_WdTrace(v12);
          *(_QWORD *)(v12 + 24) = *((unsigned __int8 *)v2 + 212);
          WdLogGlobalForLineNumber = 2312;
        }
        *((_BYTE *)v2 + 214) = 0;
      }
      else
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          v67 = WdLogNewEntry5_WdTrace(v12);
          v12 = 0LL;
          v11 = (_QWORD *)(v67 + 24);
          do
          {
            v68 = *((unsigned __int8 *)v2 + v12 + 212);
            ++v12;
            *v11++ = v68;
          }
          while ( v12 < 2 );
          WdLogGlobalForLineNumber = 2282;
        }
        LOBYTE(v12) = *((_BYTE *)v2 + 213);
        *((_BYTE *)v2 + 214) = 1;
        if ( (unsigned __int8)(v12 - 2) <= 3u )
        {
          KeWaitForSingleObject((PVOID)(v1 + 41192), Executive, 0, 0, 0LL);
          DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v1 + 39984));
          v64 = (_QWORD **)(v1 + 39968);
          while ( 1 )
          {
            v65 = (_QWORD **)*v64;
            if ( (_QWORD **)(*v64)[1] != v64 || (v66 = *v65, (_QWORD **)(*v65)[1] != v65) )
            {
LABEL_109:
              __fastfail(3u);
            }
            *v64 = v66;
            v66[1] = v64;
            if ( v65 == v64 )
            {
              break;
            }
            (*(void (__fastcall **)(_QWORD *, _QWORD, _QWORD *, _QWORD *, _QWORD *))(*v65[2] + 24LL))(
              v65[2],
              0LL,
              v65[3],
              v65[4],
              v65[5]);
            operator delete(v65);
          }
          *(_QWORD *)(v1 + 39992) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)(v1 + 39984), 0);
          KeLeaveCriticalRegion();
        }
        else if ( (_BYTE)v12 == 1 )
        {
          VidMmSetWorkerThreadStatus((__int64)v2, 1);
        }
      }
      v5 = 1;
      v117 = 1;
      goto LABEL_12;
    }
    if ( v10 != STATUS_TIMEOUT )
    {
      goto LABEL_89;
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      v12 = WdLogNewEntry5_WdTrace(v12);
      *(_QWORD *)(v12 + 24) = v2[16];
      WdLogGlobalForLineNumber = 2308;
    }
LABEL_12:
    if ( v2[16] && (byte_140082243 & 1) != 0 )
    {
      McTemplateK0iq_EtwWriteTransfer(v12, (__int64)v11, v13);
    }
    v2[16] = 0x8000000000000000uLL;
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v1 + 39984));
    v15 = (_QWORD **)(v1 + 39968);
    while ( 1 )
    {
      v16 = (_QWORD **)*v15;
      if ( (_QWORD **)(*v15)[1] != v15 )
      {
        goto LABEL_109;
      }
      v17 = *v16;
      if ( (_QWORD **)(*v16)[1] != v16 )
      {
        goto LABEL_109;
      }
      *v15 = v17;
      v17[1] = v15;
      if ( v16 == v15 )
      {
        break;
      }
      (*(void (__fastcall **)(_QWORD *, _QWORD, _QWORD *, _QWORD *, _QWORD *))(*v16[2] + 24LL))(
        v16[2],
        0LL,
        v16[3],
        v16[4],
        v16[5]);
      operator delete(v16);
    }
    *(_QWORD *)(v1 + 39992) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v1 + 39984), 0);
    KeLeaveCriticalRegion();
    if ( !v5 && !v93 && !v91 )
    {
      goto LABEL_38;
    }
    v19 = VidMmSelectPagingOperation((__int64)v2, &v98, &v99, (__int64 *)&v100);
    v22 = v100;
    v23 = v98;
    v24 = v99;
    v91 = v19;
    v101 = v98;
    if ( v100 )
    {
      if ( (byte_140082243 & 1) != 0 )
      {
        McTemplateK0ppp_EtwWriteTransfer(v20, &EventVidMmSelectOperation, v21, *((_QWORD *)v100 + 3), v98, v99);
      }
      if ( v23 )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v20) + 24) = v23;
          WdLogGlobalForLineNumber = 2349;
        }
        if ( *((_BYTE *)v24 + 24) && *((_DWORD *)v24 + 12) == 206 )
        {
          *((_QWORD *)v24 + 18) = VidMmiQuerySystemTime();
        }
      }
      else if ( g_IsInternalReleaseOrDbg )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v20) + 24) = v22;
        WdLogGlobalForLineNumber = 2359;
      }
      memset(v2 + 32, 0, 0xA0uLL);
      v2[31] = (__int64)v22;
      v2[32] = (__int64)v23;
      v2[33] = (__int64)v24;
      *((LARGE_INTEGER *)v2 + 36) = KeQueryPerformanceCounter(0LL);
      if ( v24 )
      {
        v45 = *((_DWORD *)v24 + 12);
      }
      else
      {
        v45 = *((_BYTE *)v22 + 312) & 7;
      }
      *((_DWORD *)v2 + 68) = v45;
    }
    v25 = (char *)(v2 + 27);
LABEL_20:
    while ( 2 )
    {
      while ( 2 )
      {
        *((_QWORD *)v25 + 1) = 0LL;
        *((_QWORD *)v25 + 2) = 0LL;
        *(_QWORD *)v25 = 0LL;
        v25[24] = 0;
        ++*((_DWORD *)v2 + 88);
        v97 = 0LL;
        v118 = 0;
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(v20);
          WdLogGlobalForLineNumber = 2372;
        }
        v84 = 0;
        LOBYTE(v119) = 2;
        LOBYTE(v21) = 0;
        v85 = 2;
        v88 = 0;
        if ( !v22
          || (VIDMM_DEVICE::GetBudgetAndVisibilityState(v22, &v88, (enum VIDMM_BUDGET_PRIORITY_BAND *)&v85),
              v26 = (char *)&unk_140060ABC,
              LOBYTE(v21) = v88,
              LOBYTE(v119) = v85,
              v84 = v88,
              v85 == 2) )
        {
          v26 = (char *)&unk_140060AB0;
        }
        v27 = 0LL;
        v28 = &v26[48 * v14 + 24 * (unsigned __int8)v21];
        v102 = v28;
        if ( v23 )
        {
          if ( g_IsInternalReleaseOrDbg )
          {
            WdLogNewEntry5_WdTrace(0LL);
            WdLogGlobalForLineNumber = 2388;
          }
          v38 = v28[8];
          if ( (byte_140082241 & 1) != 0 )
          {
            McTemplateK0ppx_EtwWriteTransfer(v27, (__int64)v26, v21, v23, v24, *((_QWORD *)v24 + 5));
          }
          v39 = (int *)((char *)v24 + 48);
          if ( *((_BYTE *)v24 + 24) )
          {
            WdLogSingleEntry5(4LL, *v39, (__int64)v24, *((_QWORD *)v24 + 8), *((_QWORD *)v24 + 7), *((_QWORD *)v24 + 4));
            v40 = (VIDMM_GLOBAL *)*v2;
            v41 = *((_BYTE *)v24 + 25);
            Alertable = (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)v23 + 11);
            Timeout = (PLARGE_INTEGER)*((_QWORD *)v24 + 4);
            WdLogGlobalForLineNumber = 1004;
            v29 = VIDMM_GLOBAL::ProcessDeferredCommand(
                    v40,
                    (VIDMM_PAGING_QUEUE_PACKET *)((char *)v24 + 48),
                    &v118,
                    v41,
                    (UINT64)Timeout,
                    Alertable,
                    v38,
                    &v97);
            VidMmDevice = VIDMM_PAGING_QUEUE_PACKET::GetVidMmDevice(v24);
            VIDMM_PROCESS_ADAPTER_INFO::CheckBudgetRefreshConditionOnProcessMemoryChange(*((VIDMM_PROCESS_ADAPTER_INFO **)VidMmDevice
                                                                                         + 2));
          }
          else
          {
            WdLogSingleEntry4(4LL, *v39, (__int64)v24, *((unsigned __int8 *)v24 + 25), *((_QWORD *)v24 + 4));
            v47 = (VIDMM_GLOBAL *)*v2;
            v118 = 0;
            v97 = 0LL;
            v48 = *((_QWORD *)v24 + 4);
            v49 = *((_BYTE *)v24 + 25);
            Timeouta = (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)v23 + 11);
            WdLogGlobalForLineNumber = 1026;
            v29 = VIDMM_GLOBAL::ProcessSystemCommand(
                    v47,
                    (VIDMM_PAGING_QUEUE_PACKET *)((char *)v24 + 48),
                    v49,
                    v48,
                    Timeouta);
          }
          if ( (byte_140082241 & 1) != 0 )
          {
            McTemplateK0ppxx_EtwWriteTransfer(v43, &EventPagingQueueComplete, v44, v23, v24, *((_QWORD *)v24 + 5), 0LL);
          }
          if ( v29 == -1071775232 )
          {
            v29 = 0;
LABEL_94:
            if ( !*((_BYTE *)v24 + 24) )
            {
              goto LABEL_101;
            }
          }
          else
          {
            if ( !*((_BYTE *)v24 + 24) || v118 && !*((_BYTE *)v24 + 128) || !*((_QWORD *)v24 + 9) )
            {
              if ( v29 >= 0 )
              {
                goto LABEL_94;
              }
              v25 = (char *)(v2 + 27);
              goto LABEL_31;
            }
            v29 = 0;
          }
          if ( *((_DWORD *)v24 + 12) == 206 )
          {
            SystemTime = VidMmiQuerySystemTime();
            *((_QWORD *)v24 + 19) = SystemTime;
            v25 = (char *)(v2 + 27);
            if ( (__int64)(SystemTime - *((_QWORD *)v24 + 17)) > 1000000 )
            {
              if ( !*((_BYTE *)v2 + 240) && v22 )
              {
                v2[28] = (__int64)v22;
                v2[29] = 0LL;
                *(_QWORD *)v25 = v1;
                *((_BYTE *)v2 + 240) = 1;
              }
              VIDMM_COMMIT_TELEMETRY::LogLongPagingPacket((VIDMM_COMMIT_TELEMETRY *)(v2 + 27), v24);
              v2[28] = 0LL;
              v2[29] = 0LL;
              *(_QWORD *)v25 = 0LL;
              *((_BYTE *)v2 + 240) = 0;
            }
LABEL_102:
            VidMmReclaimPagingQueuePacket((struct VIDMM_WORKER_THREAD *)v2, v23, v24);
            if ( (*((_BYTE *)v22 + 312) & 7) == 1 )
            {
              v14 = v90;
              v24 = 0LL;
              v101 = 0LL;
              v99 = 0LL;
              v23 = 0LL;
              v98 = 0LL;
              v86 = 0;
              continue;
            }
            goto LABEL_31;
          }
LABEL_101:
          v25 = (char *)(v2 + 27);
          goto LABEL_102;
        }
        break;
      }
      if ( !v22 )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(0LL);
          WdLogGlobalForLineNumber = 2481;
        }
        v29 = 0;
LABEL_30:
        v117 = 0;
        goto LABEL_31;
      }
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(0LL);
        WdLogGlobalForLineNumber = 2465;
      }
      v29 = VIDMM_DEVICE::Resume(v22, v28[8], &v118, &v97);
      if ( !v91 && !*((_DWORD *)v2 + 52) )
      {
        goto LABEL_30;
      }
      v117 = 1;
LABEL_31:
      if ( v22 && (byte_140082243 & 1) != 0 )
      {
        McTemplateK0qqtqttp_EtwWriteTransfer(
          v118,
          (unsigned __int8)v102[8],
          (unsigned __int8)v119,
          v29,
          v90,
          v84,
          (char)v119,
          v102[8],
          v118,
          (char)v97);
      }
      if ( v29 >= 0 )
      {
        goto LABEL_33;
      }
      if ( v86 )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 54LL, (__int64)v22, (__int64)v23, (__int64)v24);
        WdLogGlobalForLineNumber = 195;
        JUMPOUT(0x1400D6836LL);
      }
      WdLogSingleEntry4(3LL, (__int64)v24, (__int64)v22, v29, v118);
      v50 = (char)v119;
      v20 = 1LL;
      v92 = 1;
      WdLogGlobalForLineNumber = 2521;
      while ( 1 )
      {
        if ( !v118 )
        {
          goto LABEL_182;
        }
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(1LL);
          WdLogGlobalForLineNumber = 2529;
        }
        v51 = (__int64 **)v97;
        if ( !v25[24] && v22 )
        {
          *((_QWORD *)v25 + 1) = v22;
          *((_QWORD *)v25 + 2) = v51;
          *(_QWORD *)v25 = v1;
          v25[24] = 1;
        }
        if ( !v84 )
        {
          VIDMM_COMMIT_TELEMETRY::LogUnderBudgetButCantCommitEvent((__int64 ****)v25, v102[8]);
          v51 = (__int64 **)v97;
        }
        v104 = 0LL;
        v52 = VidMmHandleRecoverablePageInFailure((struct VIDMM_WORKER_THREAD *)v2, v22, v51);
        if ( !v52 )
        {
          if ( g_IsInternalReleaseOrDbg )
          {
            WdLogNewEntry5_WdTrace(v20);
            v14 = v94;
            WdLogGlobalForLineNumber = 2552;
            goto LABEL_131;
          }
          v14 = v94;
          v90 = v94;
          goto LABEL_20;
        }
        if ( v52 == -1071775484 )
        {
          if ( g_IsInternalReleaseOrDbg )
          {
            WdLogNewEntry5_WdTrace(v20);
            WdLogGlobalForLineNumber = 2559;
          }
          v73 = (*((_BYTE *)v22 + 312) & 7) == 0;
          v74 = v22;
          v75 = v104;
          v119 = v104;
          if ( v73 && VIDMM_DEVICE::IsBetterYieldCandidate(v22, v104) )
          {
            v74 = v119;
            v75 = v22;
          }
          VIDMM_DEVICE::Yield(v74, v75);
          if ( v75 == v22 )
          {
            v14 = v94;
            v25 = (char *)(v2 + 27);
            v23 = v101;
            goto LABEL_131;
          }
          if ( v101 )
          {
            VidMmRewindPagingQueuePacket((struct VIDMM_WORKER_THREAD *)v2, v101, v24);
          }
          VidMmSetWorkerThreadTimeout((__int64)v2, *(_QWORD *)(v1 + 4560) - *((_QWORD *)v75 + 28), 8);
          v5 = v117;
          v6 = v87;
          goto LABEL_58;
        }
        if ( (**((_DWORD **)v97 + 12) & 0x20000) != 0 )
        {
          if ( *((_BYTE *)v24 + 24) )
          {
            if ( *((_DWORD *)v24 + 12) == 203 && *((_DWORD *)v24 + 20) == 5 )
            {
              v20 = *(_QWORD *)(*(_QWORD *)(v1 + 40232) + 8LL * ((*((_DWORD *)v97 + 8) >> 2) & 0x3F));
              if ( (*(_BYTE *)(v20 + 477) & 0x20) == 0 )
              {
                if ( g_IsInternalReleaseOrDbg )
                {
                  WdLogNewEntry5_WdTrace(v20);
                  WdLogGlobalForLineNumber = 2648;
                }
                v14 = v90;
                v94 = v90;
                *((_DWORD *)v24 + 20) = 6;
                goto LABEL_20;
              }
            }
          }
        }
        VIDMM_COMMIT_TELEMETRY::LogNoCandidatesToSuspendFound((VIDMM_COMMIT_TELEMETRY *)v25, v102[8]);
        if ( v50 )
        {
          if ( g_IsInternalReleaseOrDbg )
          {
            WdLogNewEntry5_WdTrace(v53);
            WdLogGlobalForLineNumber = 2664;
          }
          v85 = --v50;
          v94 = v90;
          goto LABEL_141;
        }
        v54 = *(_DWORD *)(***(_QWORD ***)v97 + 40LL);
        v55 = *(_QWORD *)(*(_QWORD *)(v1 + 40232) + 8LL * ((*((_DWORD *)v97 + 8) >> 2) & 0x3F));
        do
        {
          if ( !v54 )
          {
            goto LABEL_132;
          }
          _BitScanReverse((unsigned int *)&v56, v54);
          ThreadInformation[1] = v56;
          v54 &= (1 << v56) - 1;
          v57 = *(_QWORD *)(*(_QWORD *)(v55 + 1648) + 8 * v56);
        }
        while ( !*(_BYTE *)(v57 + 513) || *(_QWORD *)(v57 + 544) == *(_QWORD *)(*(_QWORD *)v1 + 112LL) );
        if ( v57 )
        {
          WdLogSingleEntry1(4LL, v57);
          WdLogGlobalForLineNumber = 2679;
          VidMmDefragmentSegment((__int64)v2, (struct VIDMM_SEGMENT *)v57);
          v85 = (_BYTE)v119 - 1;
          goto LABEL_130;
        }
LABEL_132:
        WdLogSingleEntry2(1LL, (__int64)v22, (__int64)v24);
        WdLogGlobalForLineNumber = 2689;
        DxgkLogInternalTriageEvent(
          v58,
          0x40000LL,
          v59,
          (__int64)L"WORKER_THREAD: Unrecoverable page in failure. Device=0x%p, PagingQueuePacket=0x%p",
          (__int64)v22,
          (__int64)v24,
          0LL,
          0LL);
        if ( !dword_140082634 || KdRefreshDebuggerNotPresent() )
        {
          goto LABEL_181;
        }
        v60 = *(__int64 **)(*(_QWORD *)v97 + 8LL);
        IsProcessCommitRelinquished = PsIsProcessCommitRelinquished(*v60);
        if ( g_UnrecoverablePagingFailureDebugMode )
        {
          break;
        }
        if ( IsProcessCommitRelinquished )
        {
          goto LABEL_177;
        }
        v62 = "\n"
              "Video memory manager cannot ensure forward progress on this paging operation, and the device\n"
              "\"?? ((dxgmms2!VIDMM_DEVICE*)0x%p)\" will be placed in error.\n"
              "Paging operation type: Failure to process paging packet \"?? ((dxgmms2!VIDMM_PAGING_QUEUE_PACKET*)0x%p)\"\n"
              "from paging queue \"?? ((dxgmms2!VIDMM_PAGING_QUEUE*)0x%p)\".\n";
        if ( !v99 )
        {
          v62 = "\n"
                "Video memory manager cannot ensure forward progress on this paging operation, and the device\n"
                "\"?? ((dxgmms2!VIDMM_DEVICE*)0x%p)\" will be placed in error.\n"
                "Paging operation type: Failure to resume device\n";
        }
        DbgPrintEx(0x65u, 0, v62, v100, v99, v98);
        DbgPrintEx(
          0x65u,
          0,
          "\n"
          "We broke into the debugger to allow a chance for debugging this issue.\n"
          "\n"
          "To disable debug breaks on unrecoverable paging packet failures, run \"?? dxgmms2!g_UnrecoverablePagingFailure"
          "DebugMode=1\"\n"
          "or \"ed 0x%p 1\"\n"
          "To re-attempt the failed paging packet execution for debugging purposes, run \"?? dxgmms2!g_UnrecoverablePagin"
          "gFailureDebugMode=2\"\n"
          "or \"ed 0x%p 2\"\n"
          "To re-attempt the suspend attempt for debugging purposes, run \"?? dxgmms2!g_UnrecoverablePagingFailureDebugMo"
          "de=3\"\n"
          "or \"ed 0x%p 3\"\n"
          "!!! Note that option 2 will result in an unrecoverable machine state that should be rebooted after stepping th"
          "rough the code is done.!!!\n"
          "\n",
          (const void *)&g_UnrecoverablePagingFailureDebugMode,
          (const void *)&g_UnrecoverablePagingFailureDebugMode,
          (const void *)&g_UnrecoverablePagingFailureDebugMode);
        __debugbreak();
        if ( g_UnrecoverablePagingFailureDebugMode == 2 )
        {
          v23 = v98;
          v22 = v100;
          v24 = v99;
          v101 = v98;
LABEL_130:
          v14 = v90;
          v94 = v90;
LABEL_131:
          v90 = v14;
          goto LABEL_20;
        }
        if ( g_UnrecoverablePagingFailureDebugMode != 3 )
        {
          goto LABEL_180;
        }
        v23 = v98;
        v22 = v100;
        v24 = v99;
        v50 = v85;
        v94 = v90;
        v84 = v88;
        v101 = v98;
LABEL_141:
        LOBYTE(v119) = v50;
        v20 = 1LL;
      }
      if ( IsProcessCommitRelinquished )
      {
LABEL_177:
        v69 = v60[4];
        if ( v69 && !*(_BYTE *)(v69 + 572) )
        {
          DbgPrintEx(
            0x65u,
            0,
            "\n"
            "We broke in to the debugger as a unrecoverable paging failure occurred after a process had its\n"
            "virtual address space torn down, yet we do not detect ourselves in the frozen state for that process.\n"
            "DXGPROCESS 0x%I64p and Mm should be inspected for how we reached this state.\n");
          __debugbreak();
        }
      }
LABEL_180:
      v23 = v98;
      v24 = v99;
      v22 = v100;
      v101 = v98;
LABEL_181:
      v20 = 1LL;
LABEL_182:
      v86 = 1;
      v70 = v22;
      if ( v23 && *((_BYTE *)v24 + 24) )
      {
        *((_BYTE *)v24 + 128) = 1;
        if ( !*((_QWORD *)v24 + 9) )
        {
          v70 = (VIDMM_DEVICE *)*((_QWORD *)v24 + 7);
          if ( !v70 )
          {
            v70 = *(VIDMM_DEVICE **)(*((_QWORD *)v24 + 8) + 8LL);
            goto LABEL_187;
          }
LABEL_188:
          v20 = *((_QWORD *)v70 + 4);
          if ( v20 )
          {
            VidSchMarkDeviceAsError((struct _VIDSCH_DEVICE *)v20, 12, 0LL);
          }
        }
      }
      else
      {
LABEL_187:
        if ( v70 )
        {
          goto LABEL_188;
        }
      }
      if ( v118 )
      {
        v14 = 0;
        v90 = 0;
        v94 = 0;
        continue;
      }
      break;
    }
    if ( v23 )
    {
      VidMmReclaimPagingQueuePacket((struct VIDMM_WORKER_THREAD *)v2, v23, v24);
    }
LABEL_33:
    VidMmEndOperation((__int64)v2, 1, v86);
    if ( *((_BYTE *)v2 + 213) != 1 )
    {
      goto LABEL_36;
    }
    v30 = VIDMM_GLOBAL::CheckForMemoryBudgetThresholdChanges((VIDMM_GLOBAL *)v1);
    if ( (unsigned __int8)v92 | v30 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v1 + 44664), 1uLL);
      if ( KeGetCurrentThread() != *(struct _KTHREAD **)(*(_QWORD *)v1 + 8LL) )
      {
        KeSetEvent(*(PRKEVENT *)(*(_QWORD *)v1 + 24LL), 0, 0);
      }
    }
    VIDMM_GLOBAL::HandlePromotionCandidates((VIDMM_GLOBAL *)v1, &v93);
    if ( !VIDMM_GLOBAL::IsPenaltyBoxEmpty(v1) )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v18);
        WdLogGlobalForLineNumber = 2889;
      }
      v5 = 1;
      v117 = 1;
    }
    else
    {
LABEL_36:
      v5 = v117;
    }
    v6 = v87;
LABEL_38:
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v18);
      WdLogGlobalForLineNumber = 2895;
    }
    v31 = *((_BYTE *)v2 + 212);
    v8 = (char *)v2 + 212;
    if ( v31 != 4 && v31 != 3 && v31 != 5 )
    {
      if ( dword_140082514 && !*((_DWORD *)DXGGLOBAL::GetGlobal() + 522) )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(v8);
          WdLogGlobalForLineNumber = 2903;
        }
        v76 = *(_QWORD *)(v1 + 44664);
        if ( v76 == *(_QWORD *)(v1 + 44672) )
        {
          v77 = 0;
        }
        else
        {
          v106 = 0LL;
          v105 = 14001;
          if ( (byte_140082243 & 1) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer((__int64)v8, &EventVidMmProfilerEnter, v32, 14001);
          }
          DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v105, 14001LL);
          v78 = 0;
          if ( *(_DWORD *)(v1 + 6944) )
          {
            do
            {
              v96 = 0;
              DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
                (DXGAUTOPUSHLOCKSHARED *)v114,
                (struct _KTHREAD **)(v1 + 41080));
              v112 = &VIDMM_PARTITION::_PartitionLock;
              v113 = 0;
              ExAcquirePushLockSharedEx((PULONG_PTR)&VIDMM_PARTITION::_PartitionLock, 0);
              v113 = 1;
              VIDMM_GLOBAL::SetupBudgetState(
                (VIDMM_GLOBAL *)v1,
                (struct VIDMM_BUDGET_STATE *)&v96,
                (struct VIDMM_BUDGET_STATE *)v78);
              VIDMM_GLOBAL::AssignBudgets(
                (VIDMM_GLOBAL *)v1,
                (struct VIDMM_BUDGET_STATE *)&v96,
                D3DKMT_MEMORY_SEGMENT_GROUP_LOCAL);
              if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v1 + 40232) + 8LL * v78) + 576LL) & 2) != 0 )
              {
                VIDMM_GLOBAL::AssignBudgets(
                  (VIDMM_GLOBAL *)v1,
                  (struct VIDMM_BUDGET_STATE *)&v96,
                  D3DKMT_MEMORY_SEGMENT_GROUP_NON_LOCAL);
              }
              DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v111);
              DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v114);
              ++v78;
            }
            while ( (unsigned int)v78 < *(_DWORD *)(v1 + 6944) );
            v2 = StartContext;
            v5 = v117;
            v6 = v87;
          }
          *(_QWORD *)(v1 + 44672) = v76;
          VIDMM_GLOBAL::SendBudgetChangeNotifications((VIDMM_GLOBAL *)v1);
          v77 = 1;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v105);
          if ( (byte_140082243 & 1) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v79, &EventVidMmProfilerExit, v80, v105);
          }
        }
        VIDMM_GLOBAL::HandleTrimWnf((VIDMM_GLOBAL *)v1, v77);
      }
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v8);
        WdLogGlobalForLineNumber = 2915;
      }
      VIDMM_GLOBAL::ProcessPendingOfferList((VIDMM_GLOBAL *)v1);
      if ( VIDMM_GLOBAL::UnderCleanupLimit((VIDMM_GLOBAL *)v1) )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(v33);
          WdLogGlobalForLineNumber = 2920;
        }
        VIDMM_GLOBAL::ProcessSystemMemoryOfferList((VIDMM_GLOBAL *)v1);
        VIDMM_GLOBAL::ProcessSegmentOfferLists((VIDMM_GLOBAL *)v1);
        *(_QWORD *)(v1 + 3720) = v1 + 3712;
        *(_QWORD *)(v1 + 3712) = v1 + 3712;
        VIDMM_GLOBAL::CleanupMarkedForEvictionAllocations((VIDMM_GLOBAL *)v1);
      }
      if ( !v5 && !VIDMM_GLOBAL::UnderCleanupLimit((VIDMM_GLOBAL *)v1) )
      {
        v6 = 1;
        *(_QWORD *)(v1 + 7104) = *(_QWORD *)(v1 + 4560);
        *(_QWORD *)(v1 + 7088) = 0LL;
        *(_DWORD *)(v1 + 7096) = 0;
      }
      NextPendingTermination = VIDMM_GLOBAL::GetNextPendingTermination((KSPIN_LOCK *)*v2, &v89);
      if ( NextPendingTermination )
      {
        memset(v115, 0, 0x58uLL);
        v35 = (VIDMM_GLOBAL *)*v2;
        v115[2] = NextPendingTermination;
        LODWORD(v115[0]) = 200;
        v95 = 0;
        v108 = 0LL;
        VIDMM_GLOBAL::ProcessDeferredCommand(v35, (struct _VIDMM_DEFERRED_COMMAND *)v115, &v95, 0, 0LL, 0LL, 0, &v108);
      }
      VIDMM_GLOBAL::CheckMemorySegmentsFState((VIDMM_GLOBAL *)v1);
      v8 = (char *)v2 + 212;
    }
    v7 = (unsigned __int64 *)(v2 + 20);
  }
  while ( v5 );
  v36 = (char *)v2 + 213;
  v37 = *((_BYTE *)v2 + 213);
  if ( v37 == *v8 )
  {
    goto LABEL_57;
  }
  if ( v37 == 5 )
  {
    v71 = *(_QWORD **)(v1 + 44648);
    if ( v71 != (_QWORD *)(v1 + 44648) )
    {
      do
      {
        v72 = (struct VIDMM_PROCESS **)(v71 - 25);
        if ( !*(v71 - 2) && v72[3] )
        {
          VIDMM_DEVICE::FullySuspend(v72);
        }
        v71 = (_QWORD *)*v71;
      }
      while ( v71 != (_QWORD *)(v1 + 44648) );
      v36 = (char *)v2 + 213;
      v8 = (char *)v2 + 212;
    }
  }
  *v8 = *v36;
  KeSetEvent((PRKEVENT)(v2[3] + 48), 0, 0);
  if ( *v36 != 2 )
  {
LABEL_57:
    VIDMM_GLOBAL::CleanFragmentation((VIDMM_GLOBAL *)v1);
LABEL_58:
    v7 = (unsigned __int64 *)(v2 + 20);
    goto LABEL_2;
  }
  v2[21] = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v2 + 20, 0);
  KeLeaveCriticalRegion();
  ObfDereferenceObject((PVOID)v2[1]);
  PsTerminateSystemThread(0);
}
