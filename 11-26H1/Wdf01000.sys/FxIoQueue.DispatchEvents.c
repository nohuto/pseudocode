/*
 * XREFs of ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 * Callers:
 *     ?CompleteInternal@FxRequest@@AEAAJJ@Z
 *     ?DeferredDispatchRequestsFromDpc@FxIoQueue@@QEAAXXZ
 *     ?DeferredDispatchRequestsFromWorkerThread@FxIoQueue@@QEAAXXZ
 *     ?DispatchInternalEvents@FxIoQueue@@QEAAXE@Z
 *     ?DispatchStep1@FxPkgIo@@QEAAJPEAU_IRP@@PEAX@Z
 *     ?DispatchStep2@FxPkgIo@@QEAAJPEAU_IRP@@PEAVFxIoInCallerContext@@PEAVFxIoQueue@@@Z
 *     ?Dispose@FxIoQueue@@UEAAEXZ
 *     ?EnqueueRequest@FxPkgIo@@QEAAJPEAVFxDevice@@PEAVFxRequest@@@Z
 *     ?FlushAllQueuesByFileObject@FxPkgIo@@QEAAJPEAU_FILE_OBJECT@@@Z
 *     ?ForwardRequest@FxIoQueue@@QEAAJPEAV1@PEAVFxRequest@@@Z
 *     ?ForwardRequestWorker@FxIoQueue@@QEAAJPEAVFxRequest@@PEAV1@@Z
 *     ?PostProcessSendAndForget@FxRequest@@QEAAXXZ
 *     ?QueueDriverCreatedRequest@FxIoQueue@@QEAAJPEAVFxRequest@@E@Z
 *     ?QueueIdle@FxIoQueue@@QEAAJEP6AXPEAUWDFQUEUE__@@PEAX@Z1@Z
 *     ?QueuePurge@FxIoQueue@@QEAAJEEP6AXPEAUWDFQUEUE__@@PEAX@Z1@Z
 *     ?QueueRequest@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 *     ?QueueStart@FxIoQueue@@QEAAXXZ
 *     ?ReadyNotify@FxIoQueue@@QEAAJP6AXPEAUWDFQUEUE__@@PEAX@Z1@Z
 *     ?Release@FxRequest@@UEAAKPEAXJPEBD@Z
 *     ?RequestCompletedCallback@FxIoQueue@@QEAAXPEAVFxRequest@@@Z
 *     ?Requeue@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 *     ?ResumeProcessingForPower@FxPkgIo@@QEAAJXZ
 *     ?StartPowerTransitionOff@FxIoQueue@@QEAAXXZ
 *     ?StopProcessingForPower@FxIoQueue@@QEAAXW4FxIoStopProcessingForPowerAction@@@Z
 *     imp_WdfDeviceWdmDispatchIrpToIoQueue
 *     imp_WdfRequestForwardToIoQueue
 * Callees:
 *     ?CompleteWithInformation@FxRequest@@QEAAJJ_K@Z
 *     ?CopyParameters@FxIoContext@@UEAAXPEAVFxRequestBase@@@Z
 *     ?DispatchRequestToDriver@FxIoQueue@@QEAAXPEAVFxRequest@@@Z
 *     ?EnqueueWorker@FxSystemWorkItem@@AEAAEP6AXPEAX@Z0E@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?InsertNewRequest@FxIoQueue@@AEAAJPEAPEAVFxRequest@@E@Z
 *     ?InsertNewRequestLocked@FxIoQueue@@AEAAJPEAPEAVFxRequest@@E@Z
 *     ?Invoke@FxIoQueueIoState@@QEAAXPEAUWDFQUEUE__@@PEAX@Z
 *     ?IsVerificationEnabled@_FX_DRIVER_GLOBALS@@QEAAEKKW4FxVerifierDownlevelOption@@@Z
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?ProcessCancelledRequests@FxIoQueue@@AEAAEPEAE@Z
 *     ?ProcessCancelledRequestsOnQueue@FxIoQueue@@AEAAEPEAE@Z
 *     ?ProcessPowerEvents@FxIoQueue@@AEAAEPEAE@Z
 *     ?ProcessPurgeComplete@FxIoQueue@@AEAAXPEAE@Z
 *     ?ReleaseAndRestore@FxIoContext@@UEAAXPEAVFxRequestBase@@@Z
 *     ?SetTransitionFromEmpty@FxIoQueue@@AEAAXXZ
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     ?Vf_VerifyInsertIrpQueue@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxIrpQueue@@@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qcq
 *     WPP_IFR_SF_qL
 *     WPP_IFR_SF_ql
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqLL
 */

unsigned __int8 __fastcall FxIoQueue::DispatchEvents(
        FxIoQueue *this,
        unsigned __int8 PreviousIrql,
        FxRequest *NewRequest,
        unsigned __int16 a4)
{
  FxRequest *v4; // rsi
  _FX_DRIVER_GLOBALS *m_Globals; // r15
  FxIoQueue *v6; // rbx
  FxCallbackLock *m_CallbackLockPtr; // rcx
  unsigned int v8; // r13d
  _LIST_ENTRY *p_m_CanceledOnQueueList; // r14
  _LIST_ENTRY *p_m_Cancelled; // rcx
  int v11; // edi
  int m_PowerState; // edx
  unsigned int _a2; // edx
  _WDF_IO_QUEUE_DISPATCH_TYPE m_Type; // eax
  FxRequest *v15; // rdi
  const void *v17; // rcx
  _FX_DRIVER_GLOBALS *v18; // rdx
  FxIrpQueue *p_m_Queue; // rdi
  KIRQL v20; // r15
  signed int inserted; // r14d
  unsigned int v22; // edx
  _IRP *m_Irp; // rdx
  $6AFA8965930ADA3D50583951CD3D1CF0 *v24; // rcx
  _LIST_ENTRY *v25; // rax
  FxRequest_vtbl *v26; // r9
  FxRequest **v27; // rax
  FxIoQueueIoState m_ReadyNotify; // xmm0
  char v29; // al
  char *v30; // rdi
  _FX_DRIVER_GLOBALS *v31; // r14
  void *m_ReadyNotifyContext; // r12
  unsigned __int8 v33; // r8
  void (__fastcall *Method)(WDFQUEUE__ *, void *); // r15
  FxCallbackLock *m_CallbackLock; // r14
  unsigned __int64 v36; // rdi
  const void *id; // rdx
  unsigned __int8 v38; // r8
  FxSystemWorkItem *m_SystemWorkItem; // rdi
  _FX_DRIVER_GLOBALS *v40; // r15
  KIRQL v41; // r14
  unsigned __int8 v42; // r8
  unsigned __int8 v43; // r8
  FxVerifierLock *v44; // rcx
  _FX_DRIVER_GLOBALS *v45; // rdx
  FxRequest_vtbl *v46; // rdi
  unsigned int v47; // edx
  _IRP *v48; // rdx
  $6AFA8965930ADA3D50583951CD3D1CF0 *v49; // rcx
  _LIST_ENTRY *v50; // rax
  FxIrpQueue *Flink; // rcx
  bool v52; // zf
  FxRequestCompletionCallback *p_m_RequestCount; // rax
  FxRequestCompletionCallback *v54; // rdx
  __int64 v55; // rcx
  void (__fastcall *m_Completion)(WDFREQUEST__ *, WDFIOTARGET__ *, _WDF_REQUEST_COMPLETION_PARAMS *, void *); // rcx
  void (__fastcall *v57)(WDFREQUEST__ *, WDFIOTARGET__ *, _WDF_REQUEST_COMPLETION_PARAMS *, void *); // rdi
  __int64 v58; // rax
  void (__fastcall *v59)(FxRequest *, __int64, __int64, const char *); // rax
  _FX_DRIVER_GLOBALS *v60; // rdx
  FxRequest_vtbl *v61; // r14
  KIRQL v62; // r12
  signed int v63; // r15d
  unsigned int v64; // edx
  _IRP *v65; // rdx
  $6AFA8965930ADA3D50583951CD3D1CF0 *v66; // rcx
  _LIST_ENTRY *v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rsi
  KIRQL v70; // al
  char v71; // cl
  KIRQL v72; // r12
  __int64 v73; // rax
  __int64 v74; // r15
  __int64 j; // rdx
  const FxPowerIdleTargetState *v76; // r8
  int v77; // r14d
  FxTagTracker *v78; // rcx
  _LIST_ENTRY *p_m_OwnerListEntry2; // rax
  _LIST_ENTRY *v80; // rdx
  unsigned __int8 v81; // r8
  __int64 v82; // rdi
  __int64 v83; // r14
  _FX_DRIVER_GLOBALS *v84; // r15
  KIRQL v85; // al
  KIRQL v86; // r12
  __int64 v87; // rax
  unsigned int v88; // r13d
  __int64 v89; // r15
  __int64 i; // rdx
  const FxPowerIdleTargetState *v91; // r8
  unsigned int PowerIdleState; // r14d
  __int64 v93; // rcx
  const void *v94; // rdx
  char v95; // al
  void (__fastcall *v96)(FxIoContext *__hidden, struct FxRequestBase *); // rax
  FxTagTracker *v97; // rcx
  _FX_DRIVER_GLOBALS *v98; // rdx
  FxRequest_vtbl *v99; // rdi
  KIRQL v100; // r15
  signed int v101; // r14d
  unsigned int v102; // edx
  _IRP *v103; // rdx
  $6AFA8965930ADA3D50583951CD3D1CF0 *v104; // rcx
  _LIST_ENTRY *v105; // rax
  int v106; // edi
  _FX_DRIVER_GLOBALS *v107; // rdx
  unsigned int v108; // edx
  _LIST_ENTRY *v109; // rax
  unsigned int v110; // r14d
  __int64 v111; // rcx
  const void *v112; // rdx
  char v113; // al
  void (__fastcall *v114)(FxIoContext *__hidden, struct FxRequestBase *); // rax
  FxIoQueueIoState m_IdleComplete; // xmm0
  char m_ObjectFlags; // al
  void *m_IdleCompleteContext; // r15
  _FX_DRIVER_GLOBALS *v118; // r14
  unsigned __int8 v119; // r8
  WDFQUEUE__ *v120; // rdi
  _LIST_ENTRY *v121; // r9
  unsigned __int8 v122; // r8
  const void *v123; // rcx
  FxSystemWorkItem *v124; // rcx
  FxVerifierLock *v125; // rcx
  FxVerifierLock *v126; // rcx
  unsigned __int8 v127; // r8
  FxTagTracker *v128; // rcx
  KIRQL v129; // dl
  FxVerifierLock *v130; // rcx
  FxVerifierLock *v131; // rcx
  FxTagTracker *v132; // rcx
  FxTagTracker *v133; // rcx
  FxVerifierLock *v134; // rcx
  FxTagTracker *Blink; // rcx
  FxTagTracker *v136; // rcx
  FxVerifierLock *v137; // rcx
  FxVerifierLock *v138; // rcx
  FxVerifierLock *v139; // rcx
  unsigned __int8 v140; // r8
  FxRequest_vtbl *v141; // r9
  FxRequest **v142; // rax
  FxRequest_vtbl *v143; // rax
  bool v144; // sf
  unsigned __int8 v145; // r8
  unsigned __int8 v146; // r8
  FxRequest_vtbl *v147; // r9
  FxRequest **v148; // rax
  FxRequest_vtbl *v149; // rax
  FxRequest_vtbl *v150; // r9
  FxRequest **v151; // rax
  FxRequest_vtbl *v152; // rax
  unsigned __int8 v153; // r8
  struct _KTHREAD *CurrentThread; // rax
  const void *v155; // rcx
  const void *v156; // rax
  __int64 v157; // rax
  const void *v158; // rdx
  unsigned int v159; // edx
  FxVerifierDownlevelOption v160; // r9d
  _FX_DRIVER_GLOBALS *v161; // rcx
  const void *v162; // rcx
  const void *v163; // rdx
  const _GUID *traceGuid; // [rsp+28h] [rbp-39h]
  unsigned int _a1; // [rsp+30h] [rbp-31h]
  _FX_DRIVER_GLOBALS *v166; // [rsp+60h] [rbp-1h]
  FxIoQueueIoState v167; // [rsp+68h] [rbp+7h] BYREF
  FxIoQueue *v168; // [rsp+C8h] [rbp+67h] BYREF
  unsigned __int8 v169; // [rsp+D0h] [rbp+6Fh] BYREF
  FxRequest *Request; // [rsp+D8h] [rbp+77h] BYREF
  unsigned __int8 v171; // [rsp+E0h] [rbp+7Fh] BYREF

  Request = NewRequest;
  v169 = PreviousIrql;
  v168 = this;
  v4 = NewRequest;
  m_Globals = this->m_Globals;
  v6 = this;
  v166 = m_Globals;
  if ( this->m_Deleted )
  {
    if ( SLOBYTE(this->m_ObjectFlags) < 0
      && (v131 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
    {
      FxVerifierLock::Unlock(v131, v169, (unsigned __int8)NewRequest);
      return 0;
    }
    else
    {
      KeReleaseSpinLock(&v6->m_NPLock.m_Lock, v169);
      return 0;
    }
  }
  if ( v169 && this->m_PassiveLevel )
  {
    id = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      id = 0LL;
    }
    WPP_IFR_SF_qcq(
      this->m_Globals,
      (unsigned __int8)id,
      (unsigned int)NewRequest,
      a4,
      traceGuid,
      KeGetCurrentThread(),
      v169,
      id);
    if ( !v6->m_WorkItemQueued )
    {
      m_SystemWorkItem = v6->m_SystemWorkItem;
      v6->m_WorkItemQueued = 1;
      LOBYTE(v168) = 0;
      v40 = m_SystemWorkItem->m_Globals;
      if ( SLOBYTE(m_SystemWorkItem->m_ObjectFlags) < 0
        && (v137 = *(FxVerifierLock **)&m_SystemWorkItem[-1].m_WorkItemRunningCount) != 0LL )
      {
        FxVerifierLock::Lock(v137, (unsigned __int8 *)&v168, v38);
        v41 = (unsigned __int8)v168;
      }
      else
      {
        v41 = KeAcquireSpinLockRaiseToDpc(&m_SystemWorkItem->m_NPLock.m_Lock);
      }
      if ( m_SystemWorkItem->m_Enqueued )
      {
        WPP_IFR_SF_qq(
          v40,
          2u,
          0x12u,
          0xEu,
          WPP_FxSystemWorkitem_cpp_Traceguids,
          m_SystemWorkItem,
          m_SystemWorkItem->m_WorkItem.m_WorkItem);
        FxVerifierDbgBreakPoint(v40);
        if ( SLOBYTE(m_SystemWorkItem->m_ObjectFlags) < 0 )
        {
          v139 = *(FxVerifierLock **)&m_SystemWorkItem[-1].m_WorkItemRunningCount;
          if ( v139 )
          {
            FxVerifierLock::Unlock(v139, v41, v122);
            v6->m_WorkItemQueued = 0;
            goto LABEL_80;
          }
        }
        KeReleaseSpinLock(&m_SystemWorkItem->m_NPLock.m_Lock, v41);
      }
      else
      {
        if ( !m_SystemWorkItem->m_RunningDown )
        {
          KeClearEvent(&m_SystemWorkItem->m_WorkItemCompleted.m_Event.m_Event);
          m_SystemWorkItem->m_CallbackArg = v6;
          m_SystemWorkItem->m_Callback = FxIoQueue::_DeferredDispatchThreadThunk;
          m_SystemWorkItem->m_Enqueued = 1;
          _InterlockedIncrement(&m_SystemWorkItem->m_OutStandingWorkItem);
          if ( SLOBYTE(m_SystemWorkItem->m_ObjectFlags) < 0
            && (v138 = *(FxVerifierLock **)&m_SystemWorkItem[-1].m_WorkItemRunningCount) != 0LL )
          {
            FxVerifierLock::Unlock(v138, v41, v42);
          }
          else
          {
            KeReleaseSpinLock(&m_SystemWorkItem->m_NPLock.m_Lock, v41);
          }
          IoQueueWorkItem(
            m_SystemWorkItem->m_WorkItem.m_WorkItem,
            FxSystemWorkItem::_WorkItemThunk,
            DelayedWorkQueue,
            m_SystemWorkItem);
          goto LABEL_80;
        }
        WPP_IFR_SF_q(v40, 2u, 0x12u, 0xFu, WPP_FxSystemWorkitem_cpp_Traceguids, m_SystemWorkItem);
        FxVerifierDbgBreakPoint(v40);
        FxNonPagedObject::Unlock(m_SystemWorkItem, v41, v153);
      }
      v6->m_WorkItemQueued = 0;
    }
LABEL_80:
    v43 = v169;
    v6->m_RequeueDeferredDispatcher = 1;
    FxIoQueue::InsertNewRequest(v6, &Request, v43);
    if ( SLOBYTE(v6->m_ObjectFlags) >= 0 )
    {
      goto LABEL_33;
    }
    goto LABEL_81;
  }
  m_CallbackLockPtr = this->m_CallbackLockPtr;
  if ( m_CallbackLockPtr && m_CallbackLockPtr->IsOwner(m_CallbackLockPtr) )
  {
    v123 = (const void *)((unsigned __int64)v6 ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v6->m_ObjectSize )
    {
      v123 = 0LL;
    }
    WPP_IFR_SF_q(v6->m_Globals, 3u, 0xDu, 0x2Eu, WPP_FxIoQueue_cpp_Traceguids, v123);
    if ( v6->m_PassiveLevel )
    {
      if ( !v6->m_WorkItemQueued )
      {
        v124 = v6->m_SystemWorkItem;
        v6->m_WorkItemQueued = 1;
        if ( !FxSystemWorkItem::EnqueueWorker(v124, FxIoQueue::_DeferredDispatchThreadThunk, v6, 1u) )
        {
          v6->m_WorkItemQueued = 0;
        }
      }
    }
    else if ( !v6->m_DpcQueued )
    {
      v6->m_DpcQueued = 1;
      KeInsertQueueDpc(&v6->m_Dpc, 0LL, 0LL);
    }
    goto LABEL_80;
  }
  ++v6->m_Dispatching;
  v8 = 0;
  if ( m_Globals->FxVerboseOn )
  {
    CurrentThread = KeGetCurrentThread();
    v155 = (const void *)((unsigned __int64)v6 ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v6->m_ObjectSize )
    {
      v155 = 0LL;
    }
    WPP_IFR_SF_qq(m_Globals, 5u, 0xDu, 0x2Fu, WPP_FxIoQueue_cpp_Traceguids, CurrentThread, v155);
  }
LABEL_6:
  while ( 2 )
  {
    p_m_CanceledOnQueueList = &v6->m_CanceledOnQueueList;
LABEL_7:
    p_m_Cancelled = &v6->m_Cancelled;
    do
    {
      v11 = (v4 != 0LL) + v6->m_Queue.m_RequestCount + v6->m_DriverIoCount;
      if ( p_m_Cancelled->Flink != p_m_Cancelled )
      {
        if ( (int)FxIoQueue::InsertNewRequest(v6, &Request, v169) < 0 || FxIoQueue::ProcessCancelledRequests(v6, &v169) )
        {
          goto LABEL_305;
        }
        v4 = Request;
      }
      if ( p_m_CanceledOnQueueList->Flink != p_m_CanceledOnQueueList )
      {
        if ( (int)FxIoQueue::InsertNewRequest(v6, &Request, v169) < 0
          || FxIoQueue::ProcessCancelledRequestsOnQueue(v6, &v169) )
        {
          goto LABEL_305;
        }
        v4 = Request;
      }
      if ( v6->m_IdleComplete.Method && v6->m_Dispatching == 1 && !v6->m_DriverIoCount )
      {
        if ( v4 )
        {
          FxIoQueue::InsertNewRequestLocked(v6, &Request, v169);
          v4 = Request;
        }
        m_IdleComplete = v6->m_IdleComplete;
        m_ObjectFlags = v6->m_ObjectFlags;
        m_IdleCompleteContext = v6->m_IdleCompleteContext;
        v118 = v6->m_Globals;
        v6->m_CancelDispatchedRequests = 0;
        v6->m_IdleComplete.Method = 0LL;
        v6->m_IdleCompleteContext = 0LL;
        v167 = m_IdleComplete;
        if ( m_ObjectFlags < 0 && (v134 = *(FxVerifierLock **)&v6[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
        {
          FxVerifierLock::Unlock(v134, v169, (unsigned __int8)NewRequest);
        }
        else
        {
          KeReleaseSpinLock(&v6->m_NPLock.m_Lock, v169);
        }
        v120 = (WDFQUEUE__ *)((unsigned __int64)v6 ^ 0xFFFFFFFFFFFFFFF8uLL);
        if ( v118->FxVerboseOn )
        {
          v156 = (const void *)((unsigned __int64)v6 ^ 0xFFFFFFFFFFFFFFF8uLL);
          if ( !v6->m_ObjectSize )
          {
            v156 = 0LL;
          }
          WPP_IFR_SF_q(v118, 5u, 0xDu, 0x51u, WPP_FxIoQueue_cpp_Traceguids, v156);
        }
        if ( v167.Method )
        {
          if ( !v6->m_ObjectSize )
          {
            v120 = 0LL;
          }
          FxIoQueueIoState::Invoke(&v167, v120, m_IdleCompleteContext);
        }
        FxNonPagedObject::Lock(v6, &v169, v119);
        m_Globals = v166;
        goto LABEL_6;
      }
      if ( v6->m_PurgeComplete.Method && !v11 && v6->m_Dispatching == 1 )
      {
        FxIoQueue::InsertNewRequest(v6, &Request, v169);
        v6->m_CancelDispatchedRequests = 0;
        FxIoQueue::ProcessPurgeComplete(v6, &v169, v127);
        v4 = Request;
        goto LABEL_7;
      }
      if ( v6->m_IsDevicePowerPolicyOwner
        && v6->m_PowerManaged
        && v6->m_PowerReferenced
        && !v11
        && v6->m_Dispatching == 1 )
      {
        v82 = *(_QWORD *)(*(_QWORD *)&v6->m_DeviceBase[3].m_SpinLock.m_DbgFlagIsInitialized + 888LL);
        v83 = *(_QWORD *)(v82 + 624);
        v84 = *(_FX_DRIVER_GLOBALS **)(v83 + 16);
        v85 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v82 + 16));
        v52 = *(_DWORD *)(v82 + 24) == 0;
        v86 = v85;
        v171 = v85;
        if ( v52 )
        {
          v157 = *(_QWORD *)(v83 + 96);
          v158 = (const void *)(v157 ^ 0xFFFFFFFFFFFFFFF8uLL);
          if ( !*(_WORD *)(v157 + 10) )
          {
            v158 = 0LL;
          }
          WPP_IFR_SF_qq(
            v84,
            2u,
            0xCu,
            0xFu,
            WPP_PowerIdleStateMachine_cpp_Traceguids,
            v158,
            *(const void **)(v157 + 144));
          if ( _FX_DRIVER_GLOBALS::IsVerificationEnabled(v84, v159, 0xBu, v160) )
          {
            FxVerifierDbgBreakPoint(v161);
          }
        }
        v87 = *(unsigned __int8 *)(v82 + 225);
        v88 = --*(_DWORD *)(v82 + 24);
        v89 = *(_QWORD *)(v82 + 624);
        *(_DWORD *)(v82 + 4 * v87 + 232) = 256;
        *(_BYTE *)(v82 + 225) = (*(_BYTE *)(v82 + 225) + 1) & 7;
        for ( i = 0LL;
              (unsigned int)i < FxPowerIdleMachine::m_StateTable[*(int *)(v82 + 228) - 1].TargetStatesCount;
              i = (unsigned int)(i + 1) )
        {
          v91 = &FxPowerIdleMachine::m_StateTable[*(int *)(v82 + 228) - 1].TargetStates[i];
          if ( v91->PowerIdleEvent == PowerIdleEventIoDecrement )
          {
            PowerIdleState = v91->PowerIdleState;
            if ( PowerIdleState != 35 )
            {
              do
              {
                v93 = *(_QWORD *)(v89 + 96);
                v94 = (const void *)(v93 ^ 0xFFFFFFFFFFFFFFF8uLL);
                if ( !*(_WORD *)(v93 + 10) )
                {
                  v94 = 0LL;
                }
                WPP_IFR_SF_qqLL(
                  *(_FX_DRIVER_GLOBALS **)(v89 + 16),
                  4u,
                  0x15u,
                  0x11u,
                  WPP_PowerIdleStateMachine_cpp_Traceguids,
                  v94,
                  *(const void **)(v93 + 144),
                  PowerIdleState,
                  *(_DWORD *)(v82 + 228));
                *(_DWORD *)(v82 + 4LL * *(unsigned __int8 *)(v82 + 226) + 264) = PowerIdleState;
                v95 = *(_BYTE *)(v82 + 226) + 1;
                *(_DWORD *)(v82 + 228) = PowerIdleState;
                *(_BYTE *)(v82 + 226) = v95 & 7;
                v96 = funcs_14000F8E1[3 * (int)PowerIdleState];
                if ( !v96 )
                {
                  break;
                }
                PowerIdleState = ((__int64 (__fastcall *)(__int64))v96)(v82);
              }
              while ( PowerIdleState != 35 );
              v6 = v168;
              v86 = v171;
            }
            break;
          }
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v82 + 16), v86);
        v97 = *(FxTagTracker **)(v82 + 32);
        if ( v97 )
        {
          FxTagTracker::UpdateTagHistory(v97, 0LL, 0, 0LL, TagRelease, v88);
        }
        m_Globals = v166;
        v6->m_PowerReferenced = 0;
        v8 = 0;
        goto LABEL_6;
      }
      m_PowerState = v6->m_PowerState;
      if ( m_PowerState != 1 && m_PowerState != 2 )
      {
        if ( m_Globals->FxVerboseOn )
        {
          v162 = (const void *)((unsigned __int64)v6 ^ 0xFFFFFFFFFFFFFFF8uLL);
          if ( !v6->m_ObjectSize )
          {
            v162 = 0LL;
          }
          WPP_IFR_SF_ql(m_Globals, 5u, 0xDu, 0x30u, WPP_FxIoQueue_cpp_Traceguids, v162, m_PowerState);
        }
        if ( (int)FxIoQueue::InsertNewRequest(v6, &Request, v169) < 0 )
        {
LABEL_305:
          v4 = Request;
        }
        else
        {
          if ( !FxIoQueue::ProcessPowerEvents(v6, &v169, (unsigned __int8)NewRequest, v121) )
          {
            goto $Done_2;
          }
          v4 = Request;
        }
        goto LABEL_7;
      }
      if ( v6->m_Disposing && !v11 && v6->m_Dispatching == 1 )
      {
        v129 = v169;
        v6->m_Deleted = 1;
        FxNonPagedObject::Unlock(v6, v129, (unsigned __int8)NewRequest);
        KeSetEvent(&v6->m_FinishDisposing.m_Event, 0, 0);
        return 1;
      }
      if ( v6->m_PowerState == FxIoQueuePowerOff )
      {
        if ( !v4 )
        {
          goto $Done_2;
        }
        v107 = v4->m_Globals;
        p_m_Queue = &v6->m_Queue;
        v20 = v169;
        v171 = v169;
        if ( v107->FxVerifierOn )
        {
          inserted = FxRequest::Vf_VerifyInsertIrpQueue(v4, v107, &v6->m_Queue);
          if ( inserted < 0 )
          {
            goto LABEL_265;
          }
        }
        v108 = _InterlockedIncrement(&v4->m_Refcnt);
        if ( SLOBYTE(v4->m_ObjectFlags) < 0 )
        {
          Blink = (FxTagTracker *)v4[-1].m_OwnerListEntry2.Blink;
          if ( Blink )
          {
            FxTagTracker::UpdateTagHistory(
              Blink,
              (void *)0x75657551,
              1900,
              "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
              TagAddRef,
              v108);
          }
        }
        m_Irp = v4->m_Irp.m_Irp;
        v24 = &v4->120;
        v4->m_IrpQueue = p_m_Queue;
        if ( v4 == (FxRequest *)-120LL )
        {
          m_Irp->Tail.Overlay.DriverContext[3] = p_m_Queue;
        }
        else
        {
          m_Irp->Tail.Overlay.DriverContext[3] = v24;
          v4->m_CsqContext.Irp = m_Irp;
          v4->m_CsqContext.Csq = (_IO_CSQ *)p_m_Queue;
          v24->m_CsqContext.Type = 1;
        }
        v109 = v6->m_Queue.m_Queue.Blink;
        NewRequest = (FxRequest *)(&m_Irp->Tail.CompletionKey + 6);
        if ( (FxIrpQueue *)v109->Flink != p_m_Queue )
        {
          goto LABEL_242;
        }
        m_Irp->Tail.Overlay.ListEntry.Blink = v109;
        NewRequest->__vftable = (FxRequest_vtbl *)p_m_Queue;
        v109->Flink = (_LIST_ENTRY *)NewRequest;
        v6->m_Queue.m_Queue.Blink = (_LIST_ENTRY *)NewRequest;
        ++v6->m_Queue.m_RequestCount;
        m_Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
        _InterlockedExchange64(
          (volatile __int64 *)&m_Irp->CancelRoutine,
          (__int64)FxIrpQueue::_WdmCancelRoutineInternal);
        if ( !m_Irp->Cancel )
        {
LABEL_167:
          inserted = 0;
          goto LABEL_51;
        }
LABEL_45:
        if ( !_InterlockedExchange64((volatile __int64 *)&m_Irp->CancelRoutine, 0LL) )
        {
          goto LABEL_167;
        }
        v26 = NewRequest->__vftable;
        if ( (FxRequest *)NewRequest->~FxObject != NewRequest )
        {
          goto LABEL_242;
        }
        v27 = (FxRequest **)m_Irp->Tail.Overlay.ListEntry.Blink;
        if ( *v27 != NewRequest )
        {
          goto LABEL_242;
        }
        *v27 = (FxRequest *)v26;
        v26->~FxObject = (void (__fastcall *)(FxObject *))v27;
        *(_QWORD *)&NewRequest->m_Type = NewRequest;
        NewRequest->__vftable = (FxRequest_vtbl *)NewRequest;
        --p_m_Queue->m_RequestCount;
        if ( v24 )
        {
          v24->m_CsqContext.Irp = 0LL;
        }
        m_Irp->Tail.Overlay.DriverContext[3] = 0LL;
        v4->m_IrpQueue = 0LL;
        inserted = -1073741536;
        v4->Release(v4, (void *)1969583441, 1916, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
LABEL_51:
        if ( inserted >= 0 )
        {
          v4->m_IoQueue = v6;
          if ( v6->m_Queue.m_RequestCount == 1 )
          {
            goto LABEL_53;
          }
          goto LABEL_269;
        }
LABEL_265:
        FxNonPagedObject::Unlock(v6, v20, (unsigned __int8)NewRequest);
        FxRequest::CompleteWithInformation(v4, inserted, 0LL);
        v4->Release(v4, (void *)1886220099, 2636, "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
        FxNonPagedObject::Lock(v6, &v171, v146);
        m_Globals = v166;
        v4 = 0LL;
        Request = 0LL;
        goto LABEL_6;
      }
      _a2 = v6->m_QueueState;
      if ( (_a2 & 2) == 0 )
      {
        v17 = (const void *)((unsigned __int64)v6 ^ 0xFFFFFFFFFFFFFFF8uLL);
        if ( !v6->m_ObjectSize )
        {
          v17 = 0LL;
        }
        WPP_IFR_SF_qL(m_Globals, 3u, 0xDu, 0x31u, WPP_FxIoQueue_cpp_Traceguids, v17, _a2);
        if ( !v4 )
        {
          goto $Done_2;
        }
        v18 = v4->m_Globals;
        p_m_Queue = &v6->m_Queue;
        v20 = v169;
        v171 = v169;
        if ( v18->FxVerifierOn )
        {
          inserted = FxRequest::Vf_VerifyInsertIrpQueue(v4, v18, &v6->m_Queue);
          if ( inserted < 0 )
          {
            goto LABEL_265;
          }
        }
        v22 = _InterlockedIncrement(&v4->m_Refcnt);
        if ( SLOBYTE(v4->m_ObjectFlags) < 0 )
        {
          v136 = (FxTagTracker *)v4[-1].m_OwnerListEntry2.Blink;
          if ( v136 )
          {
            FxTagTracker::UpdateTagHistory(
              v136,
              (void *)0x75657551,
              1900,
              "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
              TagAddRef,
              v22);
          }
        }
        m_Irp = v4->m_Irp.m_Irp;
        v24 = &v4->120;
        v4->m_IrpQueue = p_m_Queue;
        if ( v4 == (FxRequest *)-120LL )
        {
          m_Irp->Tail.Overlay.DriverContext[3] = p_m_Queue;
        }
        else
        {
          m_Irp->Tail.Overlay.DriverContext[3] = v24;
          v4->m_CsqContext.Irp = m_Irp;
          v4->m_CsqContext.Csq = (_IO_CSQ *)p_m_Queue;
          v24->m_CsqContext.Type = 1;
        }
        v25 = v6->m_Queue.m_Queue.Blink;
        NewRequest = (FxRequest *)(&m_Irp->Tail.CompletionKey + 6);
        if ( (FxIrpQueue *)v25->Flink == p_m_Queue )
        {
          m_Irp->Tail.Overlay.ListEntry.Blink = v25;
          NewRequest->__vftable = (FxRequest_vtbl *)p_m_Queue;
          v25->Flink = (_LIST_ENTRY *)NewRequest;
          v6->m_Queue.m_Queue.Blink = (_LIST_ENTRY *)NewRequest;
          ++v6->m_Queue.m_RequestCount;
          m_Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          _InterlockedExchange64(
            (volatile __int64 *)&m_Irp->CancelRoutine,
            (__int64)FxIrpQueue::_WdmCancelRoutineInternal);
          if ( !m_Irp->Cancel )
          {
            goto LABEL_167;
          }
          goto LABEL_45;
        }
        goto LABEL_242;
      }
      m_Type = v6->m_Type;
      if ( m_Type != WdfIoQueueDispatchManual )
      {
        if ( m_Type == WdfIoQueueDispatchSequential && v6->m_DriverIoCount > 0 )
        {
          if ( !v4 )
          {
            goto $Done_2;
          }
          v45 = v4->m_Globals;
          v46 = (FxRequest_vtbl *)&v6->m_Queue;
          v20 = v169;
          v171 = v169;
          if ( v45->FxVerifierOn )
          {
            inserted = FxRequest::Vf_VerifyInsertIrpQueue(v4, v45, &v6->m_Queue);
            if ( inserted < 0 )
            {
              goto LABEL_265;
            }
          }
          v47 = _InterlockedIncrement(&v4->m_Refcnt);
          if ( SLOBYTE(v4->m_ObjectFlags) < 0 )
          {
            v133 = (FxTagTracker *)v4[-1].m_OwnerListEntry2.Blink;
            if ( v133 )
            {
              FxTagTracker::UpdateTagHistory(
                v133,
                (void *)0x75657551,
                1900,
                "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
                TagAddRef,
                v47);
            }
          }
          v48 = v4->m_Irp.m_Irp;
          v49 = &v4->120;
          v4->m_IrpQueue = (FxIrpQueue *)v46;
          if ( v4 == (FxRequest *)-120LL )
          {
            v48->Tail.Overlay.DriverContext[3] = v46;
          }
          else
          {
            v48->Tail.Overlay.DriverContext[3] = v49;
            v4->m_CsqContext.Irp = v48;
            v4->m_CsqContext.Csq = (_IO_CSQ *)v46;
            v49->m_CsqContext.Type = 1;
          }
          v50 = v6->m_Queue.m_Queue.Blink;
          NewRequest = (FxRequest *)(&v48->Tail.CompletionKey + 6);
          if ( (FxRequest_vtbl *)v50->Flink == v46 )
          {
            v48->Tail.Overlay.ListEntry.Blink = v50;
            NewRequest->__vftable = v46;
            v50->Flink = (_LIST_ENTRY *)NewRequest;
            v6->m_Queue.m_Queue.Blink = (_LIST_ENTRY *)NewRequest;
            ++v6->m_Queue.m_RequestCount;
            v48->Tail.Overlay.CurrentStackLocation->Control |= 1u;
            _InterlockedExchange64(
              (volatile __int64 *)&v48->CancelRoutine,
              (__int64)FxIrpQueue::_WdmCancelRoutineInternal);
            if ( v48->Cancel && _InterlockedExchange64((volatile __int64 *)&v48->CancelRoutine, 0LL) )
            {
              v150 = NewRequest->__vftable;
              if ( (FxRequest *)NewRequest->~FxObject != NewRequest )
              {
                goto LABEL_242;
              }
              v151 = (FxRequest **)v48->Tail.Overlay.ListEntry.Blink;
              if ( *v151 != NewRequest )
              {
                goto LABEL_242;
              }
              *v151 = (FxRequest *)v150;
              v150->~FxObject = (void (__fastcall *)(FxObject *))v151;
              v48->Tail.Overlay.ListEntry.Blink = &v48->Tail.Overlay.ListEntry;
              NewRequest->__vftable = (FxRequest_vtbl *)NewRequest;
              --v6->m_Queue.m_RequestCount;
              if ( v4 != (FxRequest *)-120LL )
              {
                v4->m_CsqContext.Irp = 0LL;
              }
              v48->Tail.Overlay.DriverContext[3] = 0LL;
              v152 = v4->__vftable;
              v4->m_IrpQueue = 0LL;
              inserted = -1073741536;
              v152->Release(v4, (void *)1969583441, 1916, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
            }
            else
            {
              inserted = 0;
            }
            if ( inserted >= 0 )
            {
              v4->m_IoQueue = v6;
              if ( v6->m_Queue.m_RequestCount == 1 )
              {
                goto LABEL_53;
              }
LABEL_269:
              if ( !v6->m_ForceTransitionFromEmptyWhenAddingNewRequest )
              {
                goto $Done_2;
              }
LABEL_53:
              FxIoQueue::SetTransitionFromEmpty(v6);
              goto $Done_2;
            }
            goto LABEL_265;
          }
LABEL_242:
          __fastfail(3u);
        }
        if ( v6->m_Type != WdfIoQueueDispatchParallel || v6->m_DriverIoCount < v6->m_MaxParallelQueuePresentedRequests )
        {
          if ( v6->m_Queue.m_RequestCount > 0 )
          {
            Flink = (FxIrpQueue *)v6->m_Queue.m_Queue.Flink;
            v52 = Flink == &v6->m_Queue;
            p_m_RequestCount = (FxRequestCompletionCallback *)&Flink[-5].m_RequestCount;
            while ( 1 )
            {
              if ( v52 )
              {
                p_m_RequestCount = 0LL;
              }
              if ( !p_m_RequestCount )
              {
                goto LABEL_31;
              }
              v54 = p_m_RequestCount + 21;
              v55 = _InterlockedExchange64((volatile __int64 *)&p_m_RequestCount[13], 0LL);
              NewRequest = (FxRequest *)p_m_RequestCount[21].m_Completion;
              if ( v55 )
              {
                break;
              }
              p_m_RequestCount = &NewRequest[-1].m_CompletionRoutine;
              v52 = NewRequest == (FxRequest *)&v6->m_Queue;
            }
            if ( *(FxRequestCompletionCallback **)&NewRequest->m_Type != v54 )
            {
              goto LABEL_242;
            }
            m_Completion = p_m_RequestCount[22].m_Completion;
            if ( *(FxRequestCompletionCallback **)m_Completion != v54 )
            {
              goto LABEL_242;
            }
            *(_QWORD *)m_Completion = NewRequest;
            *(_QWORD *)&NewRequest->m_Type = m_Completion;
            p_m_RequestCount[22].m_Completion = (void (__fastcall *)(WDFREQUEST__ *, WDFIOTARGET__ *, _WDF_REQUEST_COMPLETION_PARAMS *, void *))&p_m_RequestCount[21];
            v54->m_Completion = (void (__fastcall *)(WDFREQUEST__ *, WDFIOTARGET__ *, _WDF_REQUEST_COMPLETION_PARAMS *, void *))v54;
            --v6->m_Queue.m_RequestCount;
            v57 = p_m_RequestCount[18].m_Completion;
            if ( *(_DWORD *)v57 == 1 )
            {
              *((_QWORD *)v57 + 1) = 0LL;
            }
            p_m_RequestCount[18].m_Completion = 0LL;
            v58 = *((_QWORD *)v57 - 15);
            v15 = (FxRequest *)((char *)v57 - 120);
            v59 = *(void (__fastcall **)(FxRequest *, __int64, __int64, const char *))(v58 + 16);
            v15->m_IrpQueue = 0LL;
            v59(v15, 1969583441LL, 2062LL, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
            if ( v15 )
            {
              if ( v4 )
              {
                v60 = v4->m_Globals;
                v61 = (FxRequest_vtbl *)&v6->m_Queue;
                v62 = v169;
                v171 = v169;
                if ( v60->FxVerifierOn )
                {
                  v63 = FxRequest::Vf_VerifyInsertIrpQueue(v4, v60, &v6->m_Queue);
                  if ( v63 < 0 )
                  {
                    goto LABEL_263;
                  }
                }
                v64 = _InterlockedIncrement(&v4->m_Refcnt);
                if ( SLOBYTE(v4->m_ObjectFlags) < 0 )
                {
                  v132 = (FxTagTracker *)v4[-1].m_OwnerListEntry2.Blink;
                  if ( v132 )
                  {
                    FxTagTracker::UpdateTagHistory(
                      v132,
                      (void *)0x75657551,
                      1900,
                      "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
                      TagAddRef,
                      v64);
                  }
                }
                v65 = v4->m_Irp.m_Irp;
                v66 = &v4->120;
                v4->m_IrpQueue = (FxIrpQueue *)v61;
                if ( v4 == (FxRequest *)-120LL )
                {
                  v65->Tail.Overlay.DriverContext[3] = v61;
                }
                else
                {
                  v65->Tail.Overlay.DriverContext[3] = v66;
                  v4->m_CsqContext.Irp = v65;
                  v4->m_CsqContext.Csq = (_IO_CSQ *)v61;
                  v66->m_CsqContext.Type = 1;
                }
                v67 = v6->m_Queue.m_Queue.Blink;
                NewRequest = (FxRequest *)(&v65->Tail.CompletionKey + 6);
                if ( (FxRequest_vtbl *)v67->Flink != v61 )
                {
                  goto LABEL_242;
                }
                v65->Tail.Overlay.ListEntry.Blink = v67;
                NewRequest->__vftable = v61;
                v67->Flink = (_LIST_ENTRY *)NewRequest;
                v6->m_Queue.m_Queue.Blink = (_LIST_ENTRY *)NewRequest;
                ++v6->m_Queue.m_RequestCount;
                v65->Tail.Overlay.CurrentStackLocation->Control |= 1u;
                _InterlockedExchange64(
                  (volatile __int64 *)&v65->CancelRoutine,
                  (__int64)FxIrpQueue::_WdmCancelRoutineInternal);
                if ( v65->Cancel && _InterlockedExchange64((volatile __int64 *)&v65->CancelRoutine, 0LL) )
                {
                  v147 = NewRequest->__vftable;
                  if ( (FxRequest *)NewRequest->~FxObject != NewRequest )
                  {
                    goto LABEL_242;
                  }
                  v148 = (FxRequest **)v65->Tail.Overlay.ListEntry.Blink;
                  if ( *v148 != NewRequest )
                  {
                    goto LABEL_242;
                  }
                  *v148 = (FxRequest *)v147;
                  v147->~FxObject = (void (__fastcall *)(FxObject *))v148;
                  v65->Tail.Overlay.ListEntry.Blink = &v65->Tail.Overlay.ListEntry;
                  NewRequest->__vftable = (FxRequest_vtbl *)NewRequest;
                  --v6->m_Queue.m_RequestCount;
                  if ( v4 != (FxRequest *)-120LL )
                  {
                    v4->m_CsqContext.Irp = 0LL;
                  }
                  v65->Tail.Overlay.DriverContext[3] = 0LL;
                  v149 = v4->__vftable;
                  v4->m_IrpQueue = 0LL;
                  v63 = -1073741536;
                  v149->Release(v4, (void *)1969583441, 1916, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
                }
                else
                {
                  v63 = 0;
                }
                if ( v63 < 0 )
                {
LABEL_263:
                  FxNonPagedObject::Unlock(v6, v62, (unsigned __int8)NewRequest);
                  FxRequest::CompleteWithInformation(v4, v63, 0LL);
                  v4->Release(
                    v4,
                    (void *)1886220099,
                    2636,
                    "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
                  FxNonPagedObject::Lock(v6, &v171, v145);
                }
                else
                {
                  v4->m_IoQueue = v6;
                  if ( v6->m_Queue.m_RequestCount == 1 || v6->m_ForceTransitionFromEmptyWhenAddingNewRequest )
                  {
                    FxIoQueue::SetTransitionFromEmpty(v6);
                  }
                }
LABEL_130:
                Request = 0LL;
                v4 = 0LL;
              }
              ++v6->m_DriverIoCount;
              p_m_OwnerListEntry2 = &v15->m_OwnerListEntry2;
              v80 = v6->m_DriverOwned.Blink;
              if ( v80->Flink == &v6->m_DriverOwned )
              {
                p_m_OwnerListEntry2->Flink = &v6->m_DriverOwned;
                v15->m_OwnerListEntry2.Blink = v80;
                v80->Flink = p_m_OwnerListEntry2;
                v6->m_DriverOwned.Blink = p_m_OwnerListEntry2;
                if ( SLOBYTE(v6->m_ObjectFlags) < 0
                  && (v126 = *(FxVerifierLock **)&v6[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
                {
                  FxVerifierLock::Unlock(v126, v169, (unsigned __int8)NewRequest);
                }
                else
                {
                  KeReleaseSpinLock(&v6->m_NPLock.m_Lock, v169);
                }
                FxIoQueue::DispatchRequestToDriver(v6, v15, v81);
                if ( SLOBYTE(v6->m_ObjectFlags) < 0 )
                {
                  v125 = *(FxVerifierLock **)&v6[-1].m_PowerIdle.m_DbgFlagIsInitialized;
                  if ( v125 )
                  {
                    goto LABEL_209;
                  }
                }
                goto LABEL_68;
              }
              goto LABEL_242;
            }
          }
LABEL_31:
          v15 = v4;
          if ( !v4 )
          {
            goto $Done_2;
          }
          v4->m_IoQueue = v6;
          v52 = v6->m_IsDevicePowerPolicyOwner == 0;
          v6->m_TransitionFromEmpty = 1;
          v6->m_ForceTransitionFromEmptyWhenAddingNewRequest = 0;
          if ( !v52 && v6->m_PowerManaged && !v6->m_PowerReferenced )
          {
            v68 = *(_QWORD *)(*(_QWORD *)&v6->m_DeviceBase[3].m_SpinLock.m_DbgFlagIsInitialized + 888LL);
            if ( v68 )
            {
              _InterlockedCompareExchange((volatile signed __int32 *)(v68 + 748), 11, 5);
            }
            v69 = *(_QWORD *)(*(_QWORD *)&v6->m_DeviceBase[3].m_SpinLock.m_DbgFlagIsInitialized + 888LL);
            v70 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v69 + 16));
            v71 = *(_BYTE *)(v69 + 224);
            v72 = v70;
            v171 = v70;
            if ( (v71 & 0x10) != 0 )
            {
              v77 = -1073741101;
            }
            else if ( (v71 & 0x20) != 0 )
            {
              v73 = *(unsigned __int8 *)(v69 + 225);
              v8 = ++*(_DWORD *)(v69 + 24);
              v74 = *(_QWORD *)(v69 + 624);
              *(_DWORD *)(v69 + 4 * v73 + 232) = 512;
              *(_BYTE *)(v69 + 225) = (*(_BYTE *)(v69 + 225) + 1) & 7;
              for ( j = 0LL;
                    (unsigned int)j < FxPowerIdleMachine::m_StateTable[*(int *)(v69 + 228) - 1].TargetStatesCount;
                    j = (unsigned int)(j + 1) )
              {
                v76 = &FxPowerIdleMachine::m_StateTable[*(int *)(v69 + 228) - 1].TargetStates[j];
                if ( v76->PowerIdleEvent == PowerIdleEventIoIncrement )
                {
                  v110 = v76->PowerIdleState;
                  if ( v110 != 35 )
                  {
                    do
                    {
                      v111 = *(_QWORD *)(v74 + 96);
                      v112 = (const void *)(v111 ^ 0xFFFFFFFFFFFFFFF8uLL);
                      if ( !*(_WORD *)(v111 + 10) )
                      {
                        v112 = 0LL;
                      }
                      WPP_IFR_SF_qqLL(
                        *(_FX_DRIVER_GLOBALS **)(v74 + 16),
                        4u,
                        0x15u,
                        0x11u,
                        WPP_PowerIdleStateMachine_cpp_Traceguids,
                        v112,
                        *(const void **)(v111 + 144),
                        v110,
                        *(_DWORD *)(v69 + 228));
                      *(_DWORD *)(v69 + 4LL * *(unsigned __int8 *)(v69 + 226) + 264) = v110;
                      v113 = *(_BYTE *)(v69 + 226) + 1;
                      *(_DWORD *)(v69 + 228) = v110;
                      *(_BYTE *)(v69 + 226) = v113 & 7;
                      v114 = funcs_14000F8E1[3 * (int)v110];
                      if ( !v114 )
                      {
                        break;
                      }
                      v110 = ((__int64 (__fastcall *)(__int64))v114)(v69);
                    }
                    while ( v110 != 35 );
                    v6 = v168;
                    v72 = v171;
                  }
                  break;
                }
              }
              v77 = 259;
              if ( KeReadStateEvent((PRKEVENT)(v69 + 192)) )
              {
                v77 = 0;
              }
            }
            else
            {
              v77 = -1073741101;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)(v69 + 16), v72);
            v78 = *(FxTagTracker **)(v69 + 32);
            if ( v78 && (!v77 || v77 == 259) )
            {
              _a1 = v8;
              v8 = 0;
              FxTagTracker::UpdateTagHistory(v78, 0LL, 0, 0LL, TagAddRef, _a1);
            }
            else
            {
              v8 = 0;
            }
            if ( v77 >= 0 )
            {
              v6->m_PowerReferenced = 1;
            }
          }
          goto LABEL_130;
        }
        if ( (int)FxIoQueue::InsertNewRequest(v6, &Request, v169) >= 0 )
        {
          goto $Done_2;
        }
        v4 = Request;
        goto LABEL_7;
      }
      if ( !v4 )
      {
        break;
      }
      v98 = v4->m_Globals;
      v99 = (FxRequest_vtbl *)&v6->m_Queue;
      v100 = v169;
      v171 = v169;
      if ( v98->FxVerifierOn )
      {
        v101 = FxRequest::Vf_VerifyInsertIrpQueue(v4, v98, &v6->m_Queue);
        if ( v101 < 0 )
        {
          goto LABEL_247;
        }
      }
      v102 = _InterlockedIncrement(&v4->m_Refcnt);
      if ( SLOBYTE(v4->m_ObjectFlags) < 0 )
      {
        v128 = (FxTagTracker *)v4[-1].m_OwnerListEntry2.Blink;
        if ( v128 )
        {
          FxTagTracker::UpdateTagHistory(
            v128,
            (void *)0x75657551,
            1900,
            "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
            TagAddRef,
            v102);
        }
      }
      v103 = v4->m_Irp.m_Irp;
      v104 = &v4->120;
      v4->m_IrpQueue = (FxIrpQueue *)v99;
      if ( v4 == (FxRequest *)-120LL )
      {
        v103->Tail.Overlay.DriverContext[3] = v99;
      }
      else
      {
        v103->Tail.Overlay.DriverContext[3] = v104;
        v4->m_CsqContext.Irp = v103;
        v4->m_CsqContext.Csq = (_IO_CSQ *)v99;
        v104->m_CsqContext.Type = 1;
      }
      v105 = v6->m_Queue.m_Queue.Blink;
      NewRequest = (FxRequest *)(&v103->Tail.CompletionKey + 6);
      if ( (FxRequest_vtbl *)v105->Flink != v99 )
      {
        goto LABEL_242;
      }
      v103->Tail.Overlay.ListEntry.Blink = v105;
      NewRequest->__vftable = v99;
      v105->Flink = (_LIST_ENTRY *)NewRequest;
      v6->m_Queue.m_Queue.Blink = (_LIST_ENTRY *)NewRequest;
      ++v6->m_Queue.m_RequestCount;
      v103->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      _InterlockedExchange64((volatile __int64 *)&v103->CancelRoutine, (__int64)FxIrpQueue::_WdmCancelRoutineInternal);
      if ( v103->Cancel && _InterlockedExchange64((volatile __int64 *)&v103->CancelRoutine, 0LL) )
      {
        v141 = NewRequest->__vftable;
        if ( (FxRequest *)NewRequest->~FxObject != NewRequest )
        {
          goto LABEL_242;
        }
        v142 = (FxRequest **)v103->Tail.Overlay.ListEntry.Blink;
        if ( *v142 != NewRequest )
        {
          goto LABEL_242;
        }
        *v142 = (FxRequest *)v141;
        v141->~FxObject = (void (__fastcall *)(FxObject *))v142;
        v103->Tail.Overlay.ListEntry.Blink = &v103->Tail.Overlay.ListEntry;
        NewRequest->__vftable = (FxRequest_vtbl *)NewRequest;
        --v6->m_Queue.m_RequestCount;
        if ( v4 != (FxRequest *)-120LL )
        {
          v4->m_CsqContext.Irp = 0LL;
        }
        v103->Tail.Overlay.DriverContext[3] = 0LL;
        v143 = v4->__vftable;
        v4->m_IrpQueue = 0LL;
        v106 = -1073741536;
        v143->Release(v4, (void *)1969583441, 1916, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
      }
      else
      {
        v106 = 0;
      }
      v101 = v106;
      if ( v106 < 0 )
      {
LABEL_247:
        FxNonPagedObject::Unlock(v6, v100, (unsigned __int8)NewRequest);
        FxRequest::CompleteWithInformation(v4, v101, 0LL);
        v4->Release(v4, (void *)1886220099, 2636, "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
        FxNonPagedObject::Lock(v6, &v171, v140);
      }
      else
      {
        v4->m_IoQueue = v6;
        if ( v6->m_Queue.m_RequestCount == 1 || v6->m_ForceTransitionFromEmptyWhenAddingNewRequest )
        {
          FxIoQueue::SetTransitionFromEmpty(v6);
          v101 = v106;
        }
      }
      m_Globals = v166;
      p_m_Cancelled = &v6->m_Cancelled;
      v144 = v101 < 0;
      Request = 0LL;
      p_m_CanceledOnQueueList = &v6->m_CanceledOnQueueList;
      v4 = 0LL;
    }
    while ( v144 );
    if ( v6->m_ReadyNotify.Method && v6->m_TransitionFromEmpty )
    {
      m_ReadyNotify = v6->m_ReadyNotify;
      v29 = v6->m_ObjectFlags;
      v30 = (char *)&v6->24;
      v31 = v6->m_Globals;
      m_ReadyNotifyContext = v6->m_ReadyNotifyContext;
      v6->m_TransitionFromEmpty = 0;
      v167 = m_ReadyNotify;
      if ( v29 < 0 && (v130 = *(FxVerifierLock **)&v6[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
      {
        FxVerifierLock::Unlock(v130, v169, (unsigned __int8)NewRequest);
      }
      else
      {
        KeReleaseSpinLock(&v6->m_NPLock.m_Lock, v169);
      }
      Method = v167.Method;
      if ( v167.Method )
      {
        m_CallbackLock = v167.m_CallbackLock;
        v36 = (unsigned __int64)v6 ^ 0xFFFFFFFFFFFFFFF8uLL;
        v171 = 0;
        if ( !v6->m_ObjectSize )
        {
          v36 = 0LL;
        }
        if ( v167.m_CallbackLock )
        {
          v167.m_CallbackLock->Lock(v167.m_CallbackLock, &v171);
        }
        Method((WDFQUEUE__ *)v36, m_ReadyNotifyContext);
        if ( m_CallbackLock )
        {
          m_CallbackLock->Unlock(m_CallbackLock, v171);
        }
        v30 = (char *)&v6->24;
      }
      else if ( v31->FxVerifierOn )
      {
        v163 = (const void *)((unsigned __int64)v6 ^ 0xFFFFFFFFFFFFFFF8uLL);
        if ( !v6->m_ObjectSize )
        {
          v163 = 0LL;
        }
        WPP_IFR_SF_q(v31, 2u, 0xDu, 0x53u, WPP_FxIoQueue_cpp_Traceguids, v163);
        FxVerifierDbgBreakPoint(v31);
      }
      if ( *v30 < 0 )
      {
        v125 = *(FxVerifierLock **)&v6[-1].m_PowerIdle.m_DbgFlagIsInitialized;
        if ( v125 )
        {
LABEL_209:
          FxVerifierLock::Lock(v125, &v169, v33);
          m_Globals = v166;
          continue;
        }
      }
LABEL_68:
      m_Globals = v166;
      v169 = KeAcquireSpinLockRaiseToDpc(&v6->m_NPLock.m_Lock);
      continue;
    }
    break;
  }
$Done_2:
  --v6->m_Dispatching;
  if ( SLOBYTE(v6->m_ObjectFlags) >= 0 )
  {
LABEL_33:
    KeReleaseSpinLock(&v6->m_NPLock.m_Lock, v169);
    return 1;
  }
LABEL_81:
  v44 = *(FxVerifierLock **)&v6[-1].m_PowerIdle.m_DbgFlagIsInitialized;
  if ( !v44 )
  {
    goto LABEL_33;
  }
  FxVerifierLock::Unlock(v44, v169, (unsigned __int8)NewRequest);
  return 1;
}
