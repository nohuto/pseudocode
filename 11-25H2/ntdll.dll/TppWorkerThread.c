/*
 * XREFs of TppWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset$thunk$772440563353939046
 *     NtSetInformationThread
 *     NtSetInformationWorkerFactory
 *     NtTraceEvent
 *     NtWorkerFactoryWorkerReady
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlAllocateHeap
 *     RtlClearThreadWorkOnBehalfTicket
 *     RtlExitUserThread
 *     RtlFreeHeap
 *     RtlGetCurrentServiceSessionId
 *     RtlRegisterThreadWithCsrss
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     RtlResetStackOverflow
 *     TppAdjustRunningThreadGoalWithLock
 *     TppAllocThreadData
 *     TppAlpcpExecuteCallback
 *     TppCallbackCheckThreadAfterCallback
 *     TppCallbackEpilog
 *     TppCallbackPerformDeferredWork
 *     TppCallbackSendAndDestroyAlpcMessage
 *     TppCritResetThread
 *     TppCritSetThread
 *     TppFreeDirectParamsCache
 *     TppFreeThreadData
 *     TppIopExecuteCallback
 *     TppPoolAddWorker
 *     TppPoolpDereferenceGlobalPool
 *     TppPoolpFree
 *     TppPoolRemoveWorker
 *     TppPoolUpdateTrimmedWorker
 *     TppPrepareDirectParams
 *     TppSimplepExecuteCallback
 *     TppTimerpExecuteCallback
 *     TppWaitCompletion
 *     TppWorkerFindTask
 *     TppWorkerpInnerExceptionFilter
 *     TppWorkerpOuterExceptionFilter
 *     TppWorkpExecuteCallback
 *     ZwAlpcSendWaitReceivePort
 *     ZwWaitForWorkViaWorkerFactory
 */

void __fastcall __noreturn TppWorkerThread(__int64 a1)
{
  char v2; // bl
  _RTL_SRWLOCK *v3; // rbx
  unsigned __int64 **Value; // rcx
  unsigned __int64 Number; // r15
  int Group; // esi
  int v7; // r14d
  unsigned int ActiveProcessorCount; // ecx
  unsigned int i; // edx
  __int64 v10; // rax
  __int64 v11; // rax
  _FILE_IO_COMPLETION_INFORMATION *v12; // rbx
  _FILE_IO_COMPLETION_INFORMATION *KeyContext; // rax
  NTSTATUS v14; // ecx
  unsigned int v15; // ecx
  unsigned __int8 v16; // r12
  __int64 v17; // rbx
  __int16 v18; // si
  __int64 v19; // r15
  int v20; // r14d
  int v21; // eax
  void (__fastcall *v22)(_TP_CALLBACK_INSTANCE *, __int64, _QWORD, __int128 *); // rax
  bool v23; // bl
  unsigned int v24; // eax
  signed __int64 v25; // rax
  char v26; // r8
  signed __int64 v27; // rtt
  void (__fastcall *v28)(_TP_CALLBACK_INSTANCE *); // rax
  unsigned int v29; // edx
  struct _TEB *v30; // rcx
  unsigned int v31; // edx
  struct _TEB *v32; // rcx
  _QWORD *v33; // rdx
  int *SharedData; // rax
  _BYTE *v35; // rcx
  __int64 v36; // rdx
  unsigned __int8 *v37; // rcx
  NTSTATUS v38; // ecx
  NTSTATUS v39; // ecx
  unsigned __int16 j; // dx
  signed __int64 v41; // rax
  signed __int64 v42; // rtt
  _RTL_SRWLOCK *v43; // rbx
  _RTL_SRWLOCK *v44; // rax
  unsigned __int64 **v45; // rcx
  PVOID *p_KeyContext; // r8
  char v47; // [rsp+42h] [rbp-316h] BYREF
  char v48; // [rsp+43h] [rbp-315h]
  char v49; // [rsp+44h] [rbp-314h]
  char v50; // [rsp+45h] [rbp-313h]
  char v51; // [rsp+46h] [rbp-312h]
  char v52; // [rsp+47h] [rbp-311h]
  bool v53; // [rsp+48h] [rbp-310h]
  int v54; // [rsp+4Ch] [rbp-30Ch]
  NTSTATUS v55; // [rsp+50h] [rbp-308h]
  unsigned int ApcContext_high; // [rsp+54h] [rbp-304h]
  int v57; // [rsp+58h] [rbp-300h]
  int v58; // [rsp+5Ch] [rbp-2FCh] BYREF
  __int64 v59; // [rsp+60h] [rbp-2F8h]
  unsigned int *v60; // [rsp+68h] [rbp-2F0h]
  _RTL_SRWLOCK *v61; // [rsp+70h] [rbp-2E8h]
  unsigned int v62; // [rsp+78h] [rbp-2E0h]
  int WorkerFactoryInformation; // [rsp+7Ch] [rbp-2DCh] BYREF
  signed __int64 v64; // [rsp+80h] [rbp-2D8h]
  PFILE_IO_COMPLETION_INFORMATION MiniPacket; // [rsp+88h] [rbp-2D0h]
  _DWORD *v66; // [rsp+90h] [rbp-2C8h]
  PVOID BaseAddress; // [rsp+98h] [rbp-2C0h] BYREF
  ULONG v68; // [rsp+A0h] [rbp-2B8h]
  void ***v69; // [rsp+A8h] [rbp-2B0h] BYREF
  HANDLE v70; // [rsp+B0h] [rbp-2A8h] BYREF
  ULONG v71; // [rsp+B8h] [rbp-2A0h]
  int v74; // [rsp+D0h] [rbp-288h]
  __int64 v75; // [rsp+E0h] [rbp-278h]
  __int64 v76; // [rsp+E8h] [rbp-270h]
  struct _TEB *v77; // [rsp+F0h] [rbp-268h]
  struct _TEB *v78; // [rsp+F8h] [rbp-260h]
  struct _TEB *v79; // [rsp+110h] [rbp-248h]
  struct _TEB *v80; // [rsp+118h] [rbp-240h]
  struct _TEB *v81; // [rsp+120h] [rbp-238h]
  struct _TEB *v82; // [rsp+130h] [rbp-228h]
  struct _TEB *v83; // [rsp+138h] [rbp-220h]
  struct _TEB *v84; // [rsp+140h] [rbp-218h]
  _RTL_SRWLOCK *v85; // [rsp+160h] [rbp-1F8h] BYREF
  unsigned __int64 **v86; // [rsp+168h] [rbp-1F0h]
  void ***v87; // [rsp+180h] [rbp-1D8h]
  __int64 v88; // [rsp+190h] [rbp-1C8h]
  _TP_CALLBACK_INSTANCE Instance; // [rsp+198h] [rbp-1C0h] BYREF
  __int128 v90; // [rsp+298h] [rbp-C0h] BYREF
  __int128 v91; // [rsp+2A8h] [rbp-B0h] BYREF
  _FILE_IO_COMPLETION_INFORMATION *v92; // [rsp+2B8h] [rbp-A0h]
  unsigned int v93; // [rsp+2C0h] [rbp-98h]
  char v94; // [rsp+2C8h] [rbp-90h]
  unsigned __int16 v95; // [rsp+2CAh] [rbp-8Eh]
  _BYTE Fields[6]; // [rsp+2D0h] [rbp-88h] BYREF
  __int16 v97; // [rsp+2D6h] [rbp-82h]
  __int64 v98; // [rsp+2F0h] [rbp-68h]
  int v99; // [rsp+2F8h] [rbp-60h]
  int v100; // [rsp+2FCh] [rbp-5Ch]
  __int16 v101; // [rsp+300h] [rbp-58h]
  __int16 v102; // [rsp+302h] [rbp-56h]
  int v103; // [rsp+304h] [rbp-54h]
  int v104; // [rsp+308h] [rbp-50h]
  __int128 ThreadInformation; // [rsp+310h] [rbp-48h] BYREF

  v66 = (_DWORD *)a1;
  v70 = 0LL;
  v57 = 0;
  v59 = a1;
  v75 = a1;
  v48 = 0;
  v49 = 0;
  v52 = 0;
  v50 = 0;
  v47 = 0;
  v51 = 0;
  v69 = 0LL;
  memset_thunk_772440563353939046(&v85, 0, 0x170uLL);
  BaseAddress = 0LL;
  WorkerFactoryInformation = 0;
  v54 = 0;
  RtlRegisterThreadWithCsrss();
  v61 = (_RTL_SRWLOCK *)NtCurrentPeb();
  TppCritSetThread(&v70);
  TppAllocThreadData(&BaseAddress);
  if ( BaseAddress )
  {
    *(_QWORD *)BaseAddress = &v85;
  }
  memset_thunk_772440563353939046(&v85, 0, 0x170uLL);
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(a1 + 368));
  if ( *(_BYTE *)(a1 + 377) )
  {
    v55 = STATUS_PROCESS_IS_TERMINATING;
  }
  else
  {
    v55 = NtWorkerFactoryWorkerReady(*(HANDLE *)(a1 + 56));
    if ( v55 >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)a1);
      v2 = v52;
      goto LABEL_8;
    }
  }
  v2 = 1;
  v52 = 1;
LABEL_8:
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(a1 + 368));
  if ( v2 )
  {
    goto LABEL_144;
  }
  TppPoolAddWorker((_RTL_SRWLOCK *)a1, (__int64)&v85);
  v50 = 1;
  v3 = v61;
  RtlAcquireSRWLockExclusive(v61 + 113);
  Value = (unsigned __int64 **)v61[115].Value;
  if ( *Value != (unsigned __int64 *)&v61[114] )
  {
    __fastfail(3u);
  }
  v85 = v61 + 114;
  v86 = Value;
  *Value = (unsigned __int64 *)&v85;
  v3[115].Value = (unsigned __int64)&v85;
  v49 = 1;
  RtlReleaseSRWLockExclusive(v3 + 113);
  memset_thunk_772440563353939046(&Instance, 0, 0x100uLL);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 416));
  v48 = 1;
  v62 = 0;
  v77 = NtCurrentTeb();
  Number = v77->CurrentIdealProcessor.Number;
  v78 = v77;
  Group = v77->CurrentIdealProcessor.Group;
  v7 = TppNumberNodes;
  v60 = (unsigned int *)(a1 + 440);
  ActiveProcessorCount = *(_DWORD *)(a1 + 440);
  if ( !ActiveProcessorCount )
  {
    ActiveProcessorCount = SharedUserData.ActiveProcessorCount;
  }
  v66 = (_DWORD *)(a1 + 424);
  if ( *(_DWORD *)(a1 + 424) != ActiveProcessorCount )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 72));
    TppAdjustRunningThreadGoalWithLock((_TP_POOL *)a1);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 72));
  }
  for ( i = 0; ; ++i )
  {
    v62 = i;
    if ( i >= TppNumberNodes )
    {
      goto LABEL_20;
    }
    v10 = *(_QWORD *)(a1 + 48) + 16LL * (Group + TppMaximumGroups * i);
    if ( *(_WORD *)(v10 + 8) == (_WORD)Group )
    {
      v11 = *(_QWORD *)v10;
      if ( _bittest64(&v11, Number) )
      {
        break;
      }
    }
  }
  v7 = i;
LABEL_20:
  v93 = v7;
  v95 = Group;
  while ( 1 )
  {
LABEL_21:
    v54 = 0;
    v90 = 0LL;
    v91 = 0LL;
    v12 = v92;
    ApcContext_high = 16;
    if ( v92 )
    {
      if ( LODWORD(v92->ApcContext) != 1 )
      {
        goto LABEL_140;
      }
      memset_thunk_772440563353939046(v92->KeyContext, 0, 56LL * HIDWORD(v92->ApcContext));
      ApcContext_high = HIDWORD(v12->ApcContext);
      KeyContext = (_FILE_IO_COMPLETION_INFORMATION *)v12->KeyContext;
    }
    else
    {
      v71 = TppHeapTag + 3145728;
      KeyContext = (_FILE_IO_COMPLETION_INFORMATION *)RtlAllocateHeap(
                                                        NtCurrentPeb()->ProcessHeap,
                                                        (TppHeapTag + 3145728) | 8,
                                                        0x390uLL);
      if ( !KeyContext )
      {
LABEL_140:
        ApcContext_high = 1;
        KeyContext = (_FILE_IO_COMPLETION_INFORMATION *)&v90;
        goto LABEL_24;
      }
      KeyContext[28].KeyContext = KeyContext;
      LODWORD(KeyContext[28].ApcContext) = 1;
      HIDWORD(KeyContext[28].ApcContext) = 16;
      v92 = KeyContext + 28;
      ApcContext_high = 16;
    }
LABEL_24:
    MiniPacket = KeyContext;
    v57 = 0;
    v14 = ZwWaitForWorkViaWorkerFactory(*(HANDLE *)(a1 + 56), KeyContext);
    v55 = v14;
    if ( v14 )
    {
      v57 = 0;
    }
    if ( (Instance.DeferredWork.Flags & 1) != 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Instance.DeferredWork.AlpcSendMessage);
      Instance.DeferredWork.Flags &= ~1u;
      v14 = v55;
    }
    if ( v14 )
    {
      v38 = v14 - 128;
      if ( !v38 )
      {
        goto LABEL_144;
      }
      v39 = v38 - 64;
      if ( v39 )
      {
        if ( v39 == 66 )
        {
          v51 = 1;
          goto LABEL_144;
        }
      }
      else
      {
        TppCallbackCheckThreadAfterCallback(0LL);
      }
    }
    else
    {
      if ( !a1 || (v15 = *v60) == 0 )
      {
        v15 = SharedUserData.ActiveProcessorCount;
      }
      if ( *v66 != v15 )
      {
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 72));
        TppAdjustRunningThreadGoalWithLock((_TP_POOL *)a1);
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 72));
      }
      if ( (unsigned __int8)TppPrepareDirectParams((__int64)&v85, MiniPacket, v57, ApcContext_high, a1, &v47) )
      {
        goto LABEL_144;
      }
      if ( !v47 )
      {
        if ( (_QWORD)v90 )
        {
          v76 = v90;
          Instance.Callback = *(void **)(v90 + 56);
          Instance.Context = (void *)v90;
          v16 = *(_BYTE *)(v90 + 68);
          v17 = *(unsigned int *)(v90 + 64);
          ThreadInformation = 0LL;
          v18 = -1;
          v58 = 0;
          v19 = v93;
          v20 = v95;
          v21 = *(_DWORD *)(a1 + 428);
          if ( (_DWORD)v17 == v93 )
          {
            if ( v21 == -1 && !v94 )
            {
              v94 = 1;
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 40) + 4 * v17));
            }
          }
          else
          {
            if ( v21 == -1 )
            {
              if ( v94 )
              {
                v33 = (_QWORD *)(a1 + 40);
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 40) + 4LL * v93));
              }
              else
              {
                v94 = 1;
                v33 = (_QWORD *)(v75 + 40);
              }
              _InterlockedIncrement((volatile signed __int32 *)(*v33 + 4 * v17));
            }
            if ( ((1LL << v16) & *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL * (unsigned int)(v20 + TppMaximumGroups * v17))) != 0 )
            {
              v18 = v20;
            }
            else
            {
              for ( j = 0; ; ++j )
              {
                while ( 1 )
                {
                  if ( j >= (unsigned int)TppMaximumGroups )
                  {
                    goto LABEL_109;
                  }
                  if ( j != (_WORD)v20 )
                  {
                    break;
                  }
                  ++j;
                }
                if ( ((1LL << v16) & *(_QWORD *)(*(_QWORD *)(a1 + 48)
                                               + 16LL * (TppMaximumGroups * (_DWORD)v17 + (unsigned int)j))) != 0 )
                {
                  break;
                }
              }
              v18 = j;
            }
LABEL_109:
            v93 = v17;
            v95 = v18;
            SharedData = (int *)NtCurrentPeb()->SharedData;
            if ( SharedData && (v74 = *SharedData) != 0 )
            {
              v35 = (char *)NtCurrentPeb()->SharedData + 556;
            }
            else
            {
              v35 = (_BYTE *)(&SharedUserData + 902);
            }
            if ( *v35 )
            {
              memset_thunk_772440563353939046(Fields, 0, 0x40uLL);
              v97 = 7209;
              v98 = a1;
              v99 = v19;
              v100 = v17;
              v101 = v20;
              v102 = v18;
              v36 = *(_QWORD *)(a1 + 40);
              v103 = *(_DWORD *)(v36 + 4 * v19);
              v104 = *(_DWORD *)(v36 + 4 * v17);
              if ( RtlGetCurrentServiceSessionId() )
              {
                v37 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
              }
              else
              {
                v37 = (_BYTE *)(&SharedUserData + 902);
              }
              NtTraceEvent((HANDLE)*v37, 0x402u, 0x1Cu, Fields);
            }
            ThreadInformation = 0LL;
            NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadGroupInformation, &ThreadInformation, 0x10u);
            LOWORD(v58) = v18;
            HIWORD(v58) = v16;
            NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadIdealProcessorEx, &v58, 4u);
          }
          v79 = NtCurrentTeb();
          Instance.PreviousActivityId = v79->ActivityId;
          if ( Instance.Pool && (*((_BYTE *)Instance.Pool + 436) & 1) == 0 )
          {
            v29 = Instance.SkipPostThreadFlags | 8;
            Instance.SkipPostThreadFlags |= 8u;
            if ( NtCurrentTeb()->IsImpersonating )
            {
              Instance.SkipPostThreadFlags = v29 | 4;
            }
            v30 = NtCurrentTeb();
            if ( (((unsigned __int64)v30->CurrentTransactionHandle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0
              || v30->TxnScopeEnterCallback
              || v30->TxnScopeExitCallback
              || v30->TxnScopeContext
              || v30->TxFsContext != 65534 )
            {
              Instance.SkipPostThreadFlags |= 0x10u;
            }
            if ( NtCurrentPeb()->LoaderLock->OwningThread == NtCurrentTeb()->ClientId.UniqueThread )
            {
              Instance.SkipPostThreadFlags |= 0x20u;
            }
            v80 = NtCurrentTeb();
            if ( v80->PreferredLanguages )
            {
              Instance.SkipPostThreadFlags |= 0x40u;
            }
            v81 = NtCurrentTeb();
            if ( v81->SavedPriorityState )
            {
              Instance.SkipPostThreadFlags |= 0x80u;
            }
          }
          v22 = *(void (__fastcall **)(_TP_CALLBACK_INSTANCE *, __int64, _QWORD, __int128 *))(v76 + 56);
          if ( (char *)v22 == (char *)TppAlpcpExecuteCallback )
          {
            TppAlpcpExecuteCallback(&Instance, v76, *((__int64 *)&v90 + 1));
          }
          else if ( (char *)v22 == (char *)TppIopExecuteCallback )
          {
            TppIopExecuteCallback((PTP_WORK)&Instance, v76, *((__int64 *)&v90 + 1), (__int64)&v91);
          }
          else if ( (char *)v22 == (char *)TppWaitCompletion )
          {
            TppWaitCompletion(&Instance, v76, *((__int64 *)&v90 + 1));
          }
          else
          {
            v22(&Instance, v76, *((_QWORD *)&v90 + 1), &v91);
          }
          goto LABEL_47;
        }
        while ( 1 )
        {
          if ( !(unsigned int)TppWorkerFindTask(a1, (__int64)&v85, &v69) )
          {
            goto LABEL_144;
          }
          if ( (Instance.DeferredWork.Flags & 1) != 0 )
          {
            ZwAlpcSendWaitReceivePort(
              Instance.DeferredWork.AlpcSendMessagePort,
              Instance.DeferredWork.AlpcSendMessageFlags,
              Instance.DeferredWork.AlpcSendMessage,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Instance.DeferredWork.AlpcSendMessage);
            Instance.DeferredWork.Flags &= ~1u;
          }
          Instance.WorkOnBehalf = 0LL;
          RtlClearThreadWorkOnBehalfTicket();
          v87 = v69;
          Instance.Callback = **v69;
          Instance.Context = v69;
          Instance.Pool = (_TP_POOL *)v88;
          v82 = NtCurrentTeb();
          Instance.PreviousActivityId = v82->ActivityId;
          if ( v88 && (*(_BYTE *)(v88 + 436) & 1) == 0 )
          {
            v31 = Instance.SkipPostThreadFlags | 8;
            Instance.SkipPostThreadFlags |= 8u;
            if ( NtCurrentTeb()->IsImpersonating )
            {
              Instance.SkipPostThreadFlags = v31 | 4;
            }
            v32 = NtCurrentTeb();
            if ( (((unsigned __int64)v32->CurrentTransactionHandle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0
              || v32->TxnScopeEnterCallback
              || v32->TxnScopeExitCallback
              || v32->TxnScopeContext
              || v32->TxFsContext != 65534 )
            {
              Instance.SkipPostThreadFlags |= 0x10u;
            }
            if ( NtCurrentPeb()->LoaderLock->OwningThread == NtCurrentTeb()->ClientId.UniqueThread )
            {
              Instance.SkipPostThreadFlags |= 0x20u;
            }
            v83 = NtCurrentTeb();
            if ( v83->PreferredLanguages )
            {
              Instance.SkipPostThreadFlags |= 0x40u;
            }
            v84 = NtCurrentTeb();
            if ( v84->SavedPriorityState )
            {
              Instance.SkipPostThreadFlags |= 0x80u;
            }
          }
          v28 = (void (__fastcall *)(_TP_CALLBACK_INSTANCE *))**v69;
          if ( (char *)v28 == (char *)TppWorkpExecuteCallback )
          {
            TppWorkpExecuteCallback(&Instance, (__int64)v69);
          }
          else if ( (char *)v28 == (char *)TppTimerpExecuteCallback )
          {
            TppTimerpExecuteCallback(&Instance, (__int64)v69);
          }
          else if ( (char *)v28 == (char *)TppSimplepExecuteCallback )
          {
            TppSimplepExecuteCallback(&Instance, (__int64)v69);
          }
          else
          {
            v28(&Instance);
          }
LABEL_47:
          v23 = (*((_BYTE *)&Instance + 76) & 4) != 0;
          v53 = Instance.CallbackRunType == TppCallbackRunTypeShortUsed;
          TppCallbackEpilog((__int64)&Instance);
          v87 = 0LL;
          if ( v23 )
          {
            break;
          }
          if ( !a1 || (v24 = *v60) == 0 )
          {
            v24 = SharedUserData.ActiveProcessorCount;
          }
          if ( *v66 != v24 )
          {
            RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 72));
            TppAdjustRunningThreadGoalWithLock((_TP_POOL *)a1);
            RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 72));
          }
          v64 = 0LL;
          _m_prefetchw((const void *)(a1 + 8));
          v25 = *(_QWORD *)(a1 + 8);
          v64 = v25;
          do
          {
            if ( *(_BYTE *)(a1 + 376) )
            {
              goto LABEL_144;
            }
            if ( HIDWORD(v25) && ((v25 & 0x8000u) == 0LL || v53) )
            {
              v26 = 0;
              HIDWORD(v64) = HIDWORD(v25) - 1;
            }
            else
            {
              v26 = 1;
              LODWORD(v64) = ((__int16)v25 + 1) ^ (v25 ^ ((__int16)v25 + 1)) & 0xFFFF0000;
            }
            v27 = v25;
            v25 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8), v64, v25);
            v64 = v25;
          }
          while ( v27 != v25 );
          v47 = v26;
          if ( v26 )
          {
            goto LABEL_21;
          }
        }
        v60 = 0LL;
        _m_prefetchw((const void *)(a1 + 8));
        v41 = *(_QWORD *)(a1 + 8);
        v60 = (unsigned int *)v41;
        do
        {
          LODWORD(v60) = ((__int16)v41 + 1) ^ (v41 ^ ((__int16)v41 + 1)) & 0xFFFF0000;
          v42 = v41;
          v41 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8), (signed __int64)v60, v41);
          v60 = (unsigned int *)v41;
        }
        while ( v42 != v41 );
        WorkerFactoryInformation = 3;
        NtSetInformationWorkerFactory(*(HANDLE *)(a1 + 56), WorkerFactoryCallbackType, &WorkerFactoryInformation, 4u);
LABEL_144:
        if ( (Instance.DeferredWork.Flags & 1) != 0 )
        {
          TppCallbackSendAndDestroyAlpcMessage(&Instance);
          Instance.DeferredWork.Flags &= ~1u;
        }
        Instance.WorkOnBehalf = 0LL;
        RtlClearThreadWorkOnBehalfTicket();
        if ( v48 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(a1 + 416));
        }
        if ( v49 )
        {
          v43 = v61;
          RtlAcquireSRWLockExclusive(v61 + 113);
          v44 = v85;
          v45 = v86;
          if ( (_RTL_SRWLOCK **)v85[1].Value != &v85 || *v86 != (unsigned __int64 *)&v85 )
          {
            __fastfail(3u);
          }
          *v86 = (unsigned __int64 *)v85;
          v44[1].Value = (unsigned __int64)v45;
          RtlReleaseSRWLockExclusive(v43 + 113);
        }
        if ( v50 )
        {
          TppPoolRemoveWorker(&v85);
          if ( v51 )
          {
            TppPoolUpdateTrimmedWorker(a1);
          }
        }
        if ( a1 == TppPoolpGlobalPool )
        {
          TppPoolpDereferenceGlobalPool((const void **)&TppPoolpGlobalPool, &TppPoolpGlobalPoolLock);
        }
        else if ( (PVOID)a1 == TppPoolpSerializedPool )
        {
          TppPoolpDereferenceGlobalPool((const void **)&TppPoolpSerializedPool, &TppPoolpSerializedPoolLock);
        }
        else if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1, 0xFFFFFFFF) == 1 )
        {
          TppPoolpFree((char *)a1);
        }
        TppCritResetThread(v70);
        TppFreeThreadData(BaseAddress);
        p_KeyContext = &v92->KeyContext;
        if ( v92 && _InterlockedExchangeAdd((volatile signed __int32 *)&v92->ApcContext, 0xFFFFFFFF) == 1 )
        {
          v68 = TppHeapTag + 3145728;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 3145728, *p_KeyContext);
        }
        v55 = 0;
        RtlExitUserThread(0);
        __debugbreak();
      }
    }
  }
}
