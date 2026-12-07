/*
 * XREFs of NtWaitForWorkViaWorkerFactory
 * Callers:
 *     <none>
 * Callees:
 *     ?KiDeregisterObjectWaitBlock@@YAEPEAXPEAU_KWAIT_BLOCK@@@Z
 *     __security_check_cookie
 *     AlpcpSendMessage
 *     AlpcpSignal
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExpRemoveCurrentThreadFromThreadHistory
 *     ExpWorkerFactoryCheckCreate
 *     ExpWorkerFactoryFinishDeferredWork
 *     ExpWorkerFactoryWantsToCreate
 *     ExRaiseDatatypeMisalignment
 *     ExSystemExceptionFilter
 *     IoRemoveIoCompletion
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAreInterruptsEnabled
 *     KeBugCheckEx
 *     KeDisableInterrupts
 *     KeLeaveCriticalRegionThread
 *     KeRegisterObjectNotification
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 *     KeWakeAddressAll
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     NtAlpcSendWaitReceivePort
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     PspRevertContainerImpersonation
 */

NTSTATUS NtWaitForWorkViaWorkerFactory(
        HANDLE WorkerFactoryHandle,
        PFILE_IO_COMPLETION_INFORMATION MiniPackets,
        ULONG Count,
        PULONG PacketsReturned,
        PVOID DeferredWork)
{
  char *v7; // rsi
  KPROCESSOR_MODE PreviousMode; // r12
  __int64 v9; // rcx
  int v10; // r14d
  unsigned __int64 *v11; // rbx
  unsigned __int8 CurrentIrql; // di
  _QWORD *v13; // rdx
  _DWORD *v14; // rsi
  unsigned __int64 *volatile *v15; // r15
  __int64 v16; // rcx
  int v17; // eax
  _DWORD *v18; // rcx
  _DWORD *v19; // rax
  __int64 v20; // rax
  unsigned __int8 v21; // dl
  signed __int64 v22; // r12
  bool v23; // cc
  signed __int64 v24; // r12
  unsigned __int64 v26; // rbx
  char v27; // al
  __m256i *v28; // rsi
  ULONG v29; // ebx
  HANDLE v30; // rcx
  struct _KTHREAD *v31; // rax
  unsigned int v32; // ebx
  signed __int32 v33; // edi
  char *v34; // r14
  __int64 v35; // r9
  struct _KTHREAD *v36; // rbx
  unsigned __int8 v37; // di
  volatile __int64 *v38; // rbx
  unsigned __int8 v39; // di
  _QWORD *v40; // rdx
  struct _KTHREAD *v41; // r15
  unsigned int v42; // eax
  __int64 v43; // rdi
  PVOID *v44; // rbx
  __int64 v45; // rbx
  __int64 Next; // rax
  unsigned __int8 Lock; // cl
  bool v48; // bl
  __int64 v49; // r8
  __int64 v50; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  unsigned __int64 OldIrql; // rbx
  int v54; // ecx
  unsigned int i; // ecx
  char *v56; // rdx
  signed __int32 v57; // eax
  signed __int32 v58; // ett
  bool v59; // zf
  __int64 v60; // rcx
  char *v61; // rax
  unsigned __int64 *v62; // rcx
  __int64 v63; // rax
  signed __int32 v64[8]; // [rsp+0h] [rbp-1F8h] BYREF
  KPROCESSOR_MODE v65; // [rsp+40h] [rbp-1B8h]
  KPROCESSOR_MODE v66; // [rsp+41h] [rbp-1B7h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-1B0h] BYREF
  ULONG Counta; // [rsp+60h] [rbp-198h]
  ULONG NumEntriesRemoved; // [rsp+64h] [rbp-194h] BYREF
  char *v70; // [rsp+68h] [rbp-190h]
  _DWORD *v71; // [rsp+70h] [rbp-188h]
  PVOID Object; // [rsp+78h] [rbp-180h] BYREF
  PVOID v73; // [rsp+80h] [rbp-178h] BYREF
  PFILE_IO_COMPLETION_INFORMATION v74; // [rsp+88h] [rbp-170h]
  PULONG v75; // [rsp+90h] [rbp-168h]
  PVOID P; // [rsp+98h] [rbp-160h]
  ULONG_PTR BugCheckParameter2; // [rsp+A0h] [rbp-158h]
  __int128 v78; // [rsp+A8h] [rbp-150h] BYREF
  HANDLE Handle[2]; // [rsp+B8h] [rbp-140h]
  ULONG Flags[2]; // [rsp+C8h] [rbp-130h]
  PULONG v81; // [rsp+D0h] [rbp-128h]
  PFILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+D8h] [rbp-120h]
  struct _KTHREAD *CurrentThread; // [rsp+E0h] [rbp-118h]
  PVOID v84[2]; // [rsp+F0h] [rbp-108h] BYREF
  __int128 v85; // [rsp+100h] [rbp-F8h]
  __int128 v86; // [rsp+110h] [rbp-E8h]
  __int128 v87; // [rsp+120h] [rbp-D8h]
  _OWORD v88[8]; // [rsp+130h] [rbp-C8h] BYREF
  __int64 retaddr; // [rsp+1F8h] [rbp+0h]

  v75 = PacketsReturned;
  Counta = Count;
  IoCompletionInformation = MiniPackets;
  BugCheckParameter2 = (ULONG_PTR)WorkerFactoryHandle;
  v74 = MiniPackets;
  LODWORD(v71) = Count;
  v81 = PacketsReturned;
  v78 = 0LL;
  *(_OWORD *)Handle = 0LL;
  *(_QWORD *)Flags = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v88, 0, sizeof(v88));
  NumEntriesRemoved = 0;
  v7 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v65 = PreviousMode;
  v66 = PreviousMode;
  P = v88;
  if ( Count - 1 > 0x7FFFFFE )
  {
    v10 = -1073741811;
    goto LABEL_31;
  }
  if ( PreviousMode )
  {
    ProbeForWrite(MiniPackets, 32LL * Count, 8u);
    v9 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)v75 < 0x7FFFFFFF0000LL )
    {
      v9 = (__int64)v75;
    }
    *(_DWORD *)v9 = *(_DWORD *)v9;
    if ( ((unsigned __int8)DeferredWork & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    *(_OWORD *)Handle = *(_OWORD *)DeferredWork;
    *(_QWORD *)Flags = *((_QWORD *)DeferredWork + 2);
  }
  else
  {
    *(_OWORD *)Handle = *(_OWORD *)DeferredWork;
    *(_QWORD *)Flags = *((_QWORD *)DeferredWork + 2);
  }
  Object = 0LL;
  v10 = ObReferenceObjectByHandle(WorkerFactoryHandle, 2u, ExpWorkerFactoryObjectType, PreviousMode, &Object, 0LL);
  v7 = (char *)Object;
  v70 = (char *)Object;
  if ( v10 >= 0 )
  {
    if ( Count > 0x10 )
    {
      P = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * Count, 'enoN');
      if ( !P )
      {
        Counta = 16;
        P = v88;
      }
    }
    v11 = (unsigned __int64 *)*((_QWORD *)v7 + 2);
    LockHandle.LockQueue.Lock = v11;
    LockHandle.LockQueue.Next = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    LockHandle.OldIrql = CurrentIrql;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v13 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v11, (__int64)&LockHandle);
      if ( v13 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v13);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)v11);
    }
    v14 = Object;
    v15 = (unsigned __int64 *volatile *)((char *)Object + 16);
    v16 = *((_QWORD *)Object + 2);
    if ( *(_BYTE *)(v16 + 33) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v10 = 128;
      v7 = v70;
      goto LABEL_31;
    }
    v17 = *((_DWORD *)Object + 102);
    if ( (v17 & 0x200) != 0 )
    {
      if ( (v17 & 0x400) != 0
        && KiDeregisterObjectWaitBlock(
             *(volatile signed __int32 **)(v16 + 8),
             (struct _KWAIT_BLOCK *)((char *)Object + 616)) )
      {
        ObfDereferenceObjectWithTag(v14, 'tlfD');
        v14[102] &= ~0x400u;
      }
      v14[102] &= ~0x200u;
    }
    ++*((_DWORD *)*v15 + 7);
    v18 = v14 + 95;
    v74 = (PFILE_IO_COMPLETION_INFORMATION)(v14 + 95);
    v19 = v14 + 96;
    v71 = v14 + 96;
    while ( 1 )
    {
      if ( *v18 < *v19 || *((_BYTE *)*v15 + 33) )
      {
        v10 = 258;
LABEL_69:
        --*(_DWORD *)(*((_QWORD *)v14 + 2) + 28LL);
        if ( v10 == 258 )
        {
          --v14[96];
          --v14[97];
          ExpRemoveCurrentThreadFromThreadHistory((__int64)v14);
        }
        else if ( (v14[102] & 7) != 4 )
        {
          v41 = KeGetCurrentThread();
          v42 = 0;
          v14 = Object;
          while ( v42 < 4 )
          {
            if ( *((struct _KTHREAD **)Object + v42 + 9) == v41 )
            {
              goto LABEL_76;
            }
            ++v42;
          }
          ObfReferenceObjectWithTag(v41, 'tlfD');
          for ( i = 0; ; ++i )
          {
            if ( i >= 4 )
            {
              v43 = v14[102] & 7;
              v44 = (PVOID *)&v14[2 * v43];
              ObfDereferenceObjectWithTag(v44[9], 'tlfD');
              v44[9] = v41;
              v14[102] = v14[102] & 0xFFFFFFF8 | ((_BYTE)v43 + 1) & 3;
              goto LABEL_76;
            }
            v56 = (char *)&v14[2 * i];
            if ( !*((_QWORD *)v56 + 9) )
            {
              break;
            }
          }
          *((_QWORD *)v56 + 9) = v41;
        }
LABEL_76:
        v45 = *((_QWORD *)v14 + 2);
        if ( v14[96] >= v14[95] || *(_DWORD *)(v45 + 28) )
        {
LABEL_78:
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
          {
            _m_prefetchw(&LockHandle);
            Next = (__int64)LockHandle.LockQueue.Next;
            if ( !LockHandle.LockQueue.Next )
            {
              if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                            (volatile signed __int64 *)LockHandle.LockQueue.Lock,
                                            0LL,
                                            (signed __int64)&LockHandle) == &LockHandle )
              {
                goto LABEL_88;
              }
              Next = KxWaitForLockChainValid((__int64 *)&LockHandle);
            }
            LockHandle.LockQueue.Next = 0LL;
            Lock = (unsigned __int8)LockHandle.LockQueue.Lock;
            if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(
                                             (volatile __int64 *)(Next + 8),
                                             (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
            {
              _InterlockedOr(v64, 0);
              v48 = KeDisableInterrupts();
              KiHaltOnAddressWakeEntireList(v50, _InterlockedExchange64(&KiHaltOnAddressHashTable[v49], 0LL));
              if ( v48 )
              {
                CurrentPrcb = KeGetCurrentPrcb();
                SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
                if ( SchedulerAssist )
                {
                  _m_prefetchw(SchedulerAssist);
                  v57 = *SchedulerAssist;
                  do
                  {
                    v58 = v57;
                    v57 = _InterlockedCompareExchange(SchedulerAssist, v57 & 0xFFDFFFFF, v57);
                  }
                  while ( v58 != v57 );
                  if ( (v57 & 0x200000) != 0 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                  }
                }
                _enable();
              }
            }
          }
          else
          {
            KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)&LockHandle, retaddr);
          }
LABEL_88:
          OldIrql = LockHandle.OldIrql;
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), LockHandle.OldIrql);
          }
          __writecr8(OldIrql);
        }
        else
        {
          if ( v14[101] )
          {
            v54 = v14[102] | 0x200;
            v14[102] = v54;
            if ( !*(_DWORD *)(*(_QWORD *)(v45 + 8) + 4LL) )
            {
              if ( (v54 & 0x400) == 0 )
              {
                v14[102] = v54 | 0x400;
                ObfReferenceObjectWithTag(v14, 'tlfD');
                KeRegisterObjectNotification(
                  *(_QWORD *)(v45 + 8),
                  (__int64)&ExpWorkerFactoryManagerQueue,
                  (__int64)(v14 + 154));
              }
              goto LABEL_78;
            }
          }
          ExpWorkerFactoryCheckCreate((char *)v14, &LockHandle, 0);
        }
        if ( !v10 )
        {
          if ( v65 )
          {
            *v75 = NumEntriesRemoved;
            v7 = v70;
            break;
          }
          *v75 = NumEntriesRemoved;
        }
        v7 = v70;
        break;
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        _m_prefetchw(&LockHandle);
        v20 = (__int64)LockHandle.LockQueue.Next;
        if ( !LockHandle.LockQueue.Next )
        {
          if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                        (volatile signed __int64 *)LockHandle.LockQueue.Lock,
                                        0LL,
                                        (signed __int64)&LockHandle) == &LockHandle )
          {
            goto LABEL_47;
          }
          v20 = KxWaitForLockChainValid((__int64 *)&LockHandle);
        }
        LockHandle.LockQueue.Next = 0LL;
        v21 = (unsigned __int8)LockHandle.LockQueue.Lock;
        if ( ((v21 ^ (unsigned __int8)_InterlockedExchange64(
                                        (volatile __int64 *)(v20 + 8),
                                        (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
        {
          KeWakeAddressAll(v20 + 8);
        }
      }
      else
      {
        KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)&LockHandle, retaddr);
      }
LABEL_47:
      v26 = LockHandle.OldIrql;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), LockHandle.OldIrql);
      }
      __writecr8(v26);
      v27 = Flags[1];
      if ( (Flags[1] & 1) != 0 )
      {
        v28 = (__m256i *)Handle[0];
        v29 = Flags[0];
        v30 = Handle[1];
        *(_OWORD *)v84 = 0LL;
        v85 = 0LL;
        v86 = 0LL;
        v87 = 0LL;
        v31 = KeGetCurrentThread();
        --v31->KernelApcDisable;
        v78 = 0LL;
        v32 = v29 & 0xFFFF0000;
        if ( (v32 & 0x20000) != 0 )
        {
          goto LABEL_56;
        }
        v73 = 0LL;
        if ( ObReferenceObjectByHandle(v30, 1u, AlpcPortObjectType, v65, &v73, 0LL) < 0 )
        {
          goto LABEL_56;
        }
        if ( (v32 & 0x40000) != 0 )
        {
          v33 = _InterlockedIncrement((volatile signed __int32 *)v73 + 101);
          v34 = (char *)v73;
          if ( !*((_QWORD *)v73 + 51) )
          {
LABEL_54:
            v84[0] = v34;
            LODWORD(v87) = v32 | 4;
            v86 = 0uLL;
            *((_QWORD *)&v85 + 1) = 0LL;
            if ( (int)AlpcpSendMessage((__int64)v84, v28, 0LL, v65) < 0 )
            {
              ObfDereferenceObject(v84[0]);
            }
            else
            {
              *(_QWORD *)&v78 = v86;
              *((PVOID *)&v78 + 1) = v84[0];
              AlpcpSignal((__int64)v84, 1u, 0, v35);
            }
LABEL_56:
            KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
            v27 = Flags[1];
            goto LABEL_57;
          }
          BugCheckParameter2 = (ULONG_PTR)v73 + 352;
          v61 = (char *)KeAbPreAcquire((__int64)v73 + 352, 0LL, 0LL);
          v81 = (PULONG)v61;
          v62 = (unsigned __int64 *)(v34 + 352);
          if ( _interlockedbittestandset64((volatile signed __int32 *)v34 + 88, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(v62, v61, (__int64)(v34 + 352));
            v62 = (unsigned __int64 *)(v34 + 352);
            v61 = (char *)v81;
          }
          if ( v61 )
          {
            v61[10] = 1;
          }
          v63 = *((_QWORD *)v34 + 51);
          if ( v63 && v33 == *(_DWORD *)(v63 + 24) )
          {
            KeSetEvent(*((PRKEVENT *)v34 + 51), 0, 0);
            v62 = (unsigned __int64 *)BugCheckParameter2;
          }
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v62, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)v62);
            v62 = (unsigned __int64 *)BugCheckParameter2;
          }
          KeAbPostRelease((ULONG_PTR)v62);
        }
        v34 = (char *)v73;
        goto LABEL_54;
      }
LABEL_57:
      if ( (v27 & 2) != 0 )
      {
        v36 = KeGetCurrentThread();
        if ( (v36->MiscFlags & 4) == 0 )
        {
          v37 = KeGetCurrentIrql();
          __writecr8(2uLL);
          if ( KiIrqlFlags )
          {
            KiRaiseIrqlProcessIrqlFlags(v37, 2);
          }
          v36->WaitIrql = v37;
          v36->MiscFlags |= 4u;
        }
        PspRevertContainerImpersonation((ULONG_PTR)KeGetCurrentThread());
      }
      v10 = IoRemoveIoCompletion(
              *((PVOID *)*v15 + 1),
              IoCompletionInformation,
              (PLIST_ENTRY *)P,
              Counta,
              &NumEntriesRemoved,
              v65,
              0LL,
              1u);
      ExpWorkerFactoryFinishDeferredWork((__int64)&v78);
      v38 = (volatile __int64 *)*v15;
      LockHandle.LockQueue.Lock = *v15;
      LockHandle.LockQueue.Next = 0LL;
      v39 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v39, 2);
      }
      LockHandle.OldIrql = v39;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        v40 = (_QWORD *)_InterlockedExchange64(v38, (__int64)&LockHandle);
        if ( v40 )
        {
          KxWaitForLockOwnerShip((__int64)&LockHandle, v40);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, v38);
      }
      v14 = Object;
      if ( v10 != 258 )
      {
        goto LABEL_69;
      }
      v59 = !ExpWorkerFactoryWantsToCreate((__int64)Object, 1);
      v19 = v71;
      v18 = v74;
      if ( v59 )
      {
        v19 = v71;
        v18 = v74;
        if ( *v71 > v14[94] )
        {
          if ( *(struct _KTHREAD **)&CurrentThread[1].SystemCallNumber == (struct _KTHREAD *)&CurrentThread[1].SystemCallNumber )
          {
            goto LABEL_69;
          }
          v19 = v71;
        }
      }
    }
  }
LABEL_31:
  if ( P != v88 )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v7 )
  {
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo((__int64)(v7 - 48), 0, 1u, 0x746C6644u);
    }
    v22 = _InterlockedExchangeAdd64((volatile signed __int64 *)v7 - 6, 0xFFFFFFFFFFFFFFFFuLL);
    v23 = v22 <= 1;
    v24 = v22 - 1;
    if ( v23 )
    {
      if ( *((_QWORD *)v7 - 5) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ (unsigned __int8)*(v7 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)v7 - 48) >> 8)],
          (ULONG_PTR)v7,
          1uLL,
          *((_QWORD *)v7 - 5));
      }
      if ( v24 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)v7, 2uLL, v24);
      }
      if ( KeGetCurrentThread()->SpecialApcDisable || !KeAreInterruptsEnabled() || KeGetCurrentIrql() )
      {
        ObpDeferObjectDeletion((signed __int64)(v7 - 48));
      }
      else
      {
        if ( (*(v7 - 22) & 0x40) != 0 )
        {
          v60 = *(_QWORD *)&v7[-ObpInfoMaskToOffset[*(v7 - 22) & 0x7F] - 48];
          if ( *(_BYTE *)(v60 + 24) )
          {
            ObpHandleRevocationBlockRemoveObject(v60);
          }
        }
        if ( ObpTraceFlags )
        {
          ObpDeregisterObject((__int64)(v7 - 48));
        }
        ObpRemoveObjectRoutine((__int64)(v7 - 48), 0);
      }
    }
  }
  if ( (Flags[1] & 1) != 0 )
  {
    NtAlpcSendWaitReceivePort(Handle[1], Flags[0], (PPORT_MESSAGE)Handle[0], 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  return v10;
}
