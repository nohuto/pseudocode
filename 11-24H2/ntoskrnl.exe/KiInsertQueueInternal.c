/*
 * XREFs of KiInsertQueueInternal
 * Callers:
 *     AlpcpSignal
 *     ExpCommitWakeFastResource
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExpReleaseFastResourceShared
 *     ExpReleaseResourceForThreadLite
 *     ExReleaseFastMutexUnsafe
 *     ExReleaseFastResource
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     FsRtlReleaseHeaderMutex
 *     IopReleaseFileObjectLock
 *     KeDeleteMutant
 *     KePulseEvent
 *     KeRegisterObjectNotification
 *     KeReleaseGuardedMutex
 *     KeReleaseMutantEx
 *     KeReleaseSemaphore
 *     KeReleaseSemaphoreEx
 *     KeRundownQueueCommon
 *     KeSetEvent
 *     KeSetEventBoostPriorityEx
 *     KeSetProcess
 *     KeSignalGate
 *     KeTerminateThread
 *     KeWakeWaitChain
 *     KiExpireTimer2
 *     KiResumeThread
 *     KiRetireDpcList
 *     KiRundownMutants
 *     KiTimerWaitTest
 *     KiWakeOtherQueueWaiters
 *     MiReleaseControlAreaWaiters
 *     MiReturnWsToExpansionList
 * Callees:
 *     EtwTraceEnqueueWork
 *     HvlNotifyLongSpinWait
 *     KeIsThreadRunning
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemovePrcbWaitEntry
 *     KiWakeOtherQueueWaiters
 */

char __fastcall KiInsertQueueInternal(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // r15
  __int64 *v3; // rsi
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r14
  __int64 CurrentThread; // rbp
  unsigned int v8; // ebx
  _QWORD *v9; // r12
  _QWORD *v10; // rbp
  _QWORD *v11; // rax
  char v12; // al
  int v13; // ecx
  __int64 v14; // rdx
  char v15; // al
  char v16; // r13
  __int64 v17; // rax
  int v18; // r8d
  __int64 **v19; // rdx
  unsigned int v20; // r14d
  __int64 v21; // rbx
  __int64 v22; // rax
  char IsThreadRunning; // al
  __int64 v24; // rcx
  struct _KPRCB *v26; // [rsp+68h] [rbp+10h]

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 8);
  v3 = a2;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v26 = CurrentPrcb;
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  if ( (DWORD1(PerfGlobalGroupMask) & 0x1000000) != 0 )
  {
    IsThreadRunning = KeIsThreadRunning((__int64)CurrentPrcb->CurrentThread);
    EtwTraceEnqueueWork(CurrentThread, (__int64)v3, IsThreadRunning);
  }
  v8 = 0;
  while ( _interlockedbittestandset((volatile signed __int32 *)a1, 7u) )
  {
    do
    {
      if ( (++v8 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v8);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( (*(_DWORD *)a1 & 0x80u) != 0 );
  }
  if ( (_QWORD *)*v2 != v2
    && *(_DWORD *)(a1 + 40) < *(_DWORD *)(a1 + 44)
    && (*(_QWORD *)(CurrentThread + 232) != a1 || *(_BYTE *)(CurrentThread + 643) != 15) )
  {
    v9 = (_QWORD *)*v2;
    while ( 1 )
    {
      v10 = v9;
      v9 = (_QWORD *)*v9;
      if ( *((_BYTE *)v10 + 16) != 3 )
      {
LABEL_26:
        CurrentPrcb = v26;
        break;
      }
      v11 = (_QWORD *)v10[1];
      if ( (_QWORD *)v9[1] != v10 || (_QWORD *)*v11 != v10 )
      {
        goto LABEL_14;
      }
      *v11 = v9;
      v16 = 0;
      v9[1] = v11;
      v20 = 0;
      v21 = v10[3];
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 64), 0LL) )
      {
        do
        {
          if ( (++v20 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v20);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v21 + 64) );
      }
      if ( *(_BYTE *)(v21 + 388) == 5 )
      {
        v12 = *(_BYTE *)(v21 + 112);
        v13 = v12 & 7;
        if ( v13 == 1 || v13 == 4 )
        {
          v14 = *(_QWORD *)(v21 + 232);
          if ( v14 )
          {
            if ( (*(_BYTE *)v14 & 0x7F) == 0x15 )
            {
              v22 = (unsigned __int8)*(_DWORD *)(v21 + 540);
              *(_DWORD *)(v21 + 540) = v22;
              _InterlockedIncrement((volatile signed __int32 *)(v14 + 4 * v22 + 536));
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)(v14 + 40));
            }
          }
          KiRemovePrcbWaitEntry((_QWORD *)v21);
          v15 = *(_BYTE *)(v21 + 388);
          if ( v15 == 1 )
          {
            *(_DWORD *)(v21 + 116) |= 2u;
          }
          else if ( v15 == 5 )
          {
            v24 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v21 + 436);
            if ( *(_BYTE *)(v21 + 391) )
            {
              *(_QWORD *)(v21 + 1000) += v24;
            }
            else
            {
              *(_QWORD *)(v21 + 992) += v24;
            }
          }
          *(_BYTE *)(v21 + 388) = 7;
          *(_QWORD *)(v21 + 216) = v26->DeferredReadyListHead.Next;
          v26->DeferredReadyListHead.Next = (struct _SINGLE_LIST_ENTRY *)(v21 + 216);
          *(_QWORD *)(v21 + 200) = v3;
          *(_QWORD *)(v21 + 976) = 0LL;
          goto LABEL_23;
        }
        if ( (*(_BYTE *)(v21 + 112) & 7) == 0 )
        {
          *(_BYTE *)(v21 + 112) = v12 & 0xF8 | 2;
          *(_QWORD *)(v21 + 200) = v3;
          *(_QWORD *)(v21 + 976) = 0LL;
          *((_BYTE *)v10 + 17) = 0;
LABEL_23:
          v16 = 1;
          goto LABEL_24;
        }
        if ( v13 == 5 )
        {
          *(_BYTE *)(v21 + 112) = v12 & 0xF8 | 6;
        }
        else if ( v13 == 3 )
        {
          *((_BYTE *)v10 + 17) = 2;
        }
      }
LABEL_24:
      *(_QWORD *)(v21 + 64) = 0LL;
      LOBYTE(v17) = *((_BYTE *)v10 + 17) + 1;
      *((_BYTE *)v10 + 17) = v17;
      if ( v16 )
      {
        *v3 = 0LL;
        goto LABEL_31;
      }
      if ( v9 == v2 )
      {
        goto LABEL_26;
      }
    }
  }
  v18 = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(a1 + 4) = v18 + 1;
  v17 = a1 + 24;
  v19 = *(__int64 ***)(a1 + 32);
  if ( *v19 != (__int64 *)(a1 + 24) )
  {
LABEL_14:
    __fastfail(3u);
  }
  *v3 = v17;
  v3[1] = (__int64)v19;
  *v19 = v3;
  *(_QWORD *)(a1 + 32) = v3;
  if ( !v18 && (_QWORD *)*v2 != v2 )
  {
    LOBYTE(v17) = KiWakeOtherQueueWaiters((__int64)CurrentPrcb, a1);
  }
LABEL_31:
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  return v17;
}
