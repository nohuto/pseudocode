/*
 * XREFs of KiTryUnwaitThread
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
 *     KeTimeOutQueueWaiters
 *     KeWakeWaitChain
 *     KiExpireTimer2
 *     KiResumeThread
 *     KiRetireDpcList
 *     KiRundownMutants
 *     KiTimerWaitTest
 *     MiReleaseControlAreaWaiters
 *     MiReturnWsToExpansionList
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall KiTryUnwaitThread(struct _KPRCB *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  unsigned __int8 v5; // si
  unsigned int v6; // edi
  char v11; // cl
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rdi
  unsigned int v15; // esi
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  char v18; // al
  __int64 v19; // rcx
  __int64 result; // rax
  __int64 v21; // rax
  int *v22; // rcx
  volatile unsigned __int8 DpcRoutineActive; // dl
  char v24; // al
  _QWORD *v25; // rdx
  _QWORD *v26; // rcx
  int v27; // [rsp+20h] [rbp-38h]

  v4 = *(_QWORD *)(a2 + 24);
  v5 = 0;
  v6 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 64), 0LL) )
  {
    do
    {
      if ( (++v6 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v6);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(v4 + 64) );
  }
  if ( *(_BYTE *)(v4 + 388) != 5 )
  {
    goto LABEL_31;
  }
  v11 = *(_BYTE *)(v4 + 112);
  v12 = v11 & 7;
  if ( v12 == 1 || v12 == 4 )
  {
    v13 = *(_QWORD *)(v4 + 232);
    if ( v13 )
    {
      if ( (*(_BYTE *)v13 & 0x7F) == 0x15 )
      {
        v21 = (unsigned __int8)*(_DWORD *)(v4 + 540);
        *(_DWORD *)(v4 + 540) = v21;
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 4 * v21 + 536));
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 40));
      }
    }
    v14 = *(_QWORD *)(v4 + 712);
    if ( v14 )
    {
      v15 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 33744), 0LL) )
      {
        do
        {
          if ( (++v15 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v15);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v14 + 33744) );
      }
      if ( *(_QWORD *)(v4 + 712) )
      {
        v16 = *(_QWORD *)(v4 + 216);
        v17 = *(_QWORD **)(v4 + 224);
        if ( *(_QWORD *)(v16 + 8) != v4 + 216 || *v17 != v4 + 216 )
        {
          goto LABEL_22;
        }
        *v17 = v16;
        *(_QWORD *)(v16 + 8) = v17;
        *(_QWORD *)(v4 + 712) = 0LL;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v14 + 33744), 0LL);
    }
    v18 = *(_BYTE *)(v4 + 388);
    if ( v18 == 1 )
    {
      *(_DWORD *)(v4 + 116) |= 2u;
    }
    else if ( v18 == 5 )
    {
      v19 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v4 + 436);
      if ( *(_BYTE *)(v4 + 391) )
      {
        *(_QWORD *)(v4 + 1000) += v19;
      }
      else
      {
        *(_QWORD *)(v4 + 992) += v19;
      }
    }
    *(_BYTE *)(v4 + 388) = 7;
    *(_QWORD *)(v4 + 216) = a1->DeferredReadyListHead.Next;
    a1->DeferredReadyListHead.Next = (struct _SINGLE_LIST_ENTRY *)(v4 + 216);
    *(_QWORD *)(v4 + 200) = a3;
    *(_QWORD *)(v4 + 976) = 0LL;
  }
  else
  {
    if ( (*(_BYTE *)(v4 + 112) & 7) != 0 )
    {
      if ( v12 == 5 )
      {
        *(_BYTE *)(v4 + 112) = v11 & 0xF8 | 6;
      }
      else if ( v12 == 3 )
      {
        *(_BYTE *)(a2 + 17) = 2;
      }
      goto LABEL_31;
    }
    *(_BYTE *)(v4 + 112) = v11 & 0xF8 | 2;
    *(_QWORD *)(v4 + 200) = a3;
    *(_QWORD *)(v4 + 976) = 0LL;
    *(_BYTE *)(a2 + 17) = 0;
  }
  v5 = 1;
  if ( a4 )
  {
    *a4 = v4;
    v22 = *(int **)(a2 + 32);
    if ( (*(_BYTE *)v22 & 0x7F) == 2 )
    {
      if ( *((_BYTE *)v22 + 49) )
      {
        --*(_WORD *)(v4 + 484);
      }
      if ( a1->CurrentThread == (_KTHREAD *)v4 )
      {
        DpcRoutineActive = a1->DpcRoutineActive;
      }
      else
      {
        DpcRoutineActive = 0;
      }
      v27 = *v22;
      BYTE2(v27) = DpcRoutineActive;
      *v22 = v27;
      v24 = *((_BYTE *)v22 + 48);
      *((_QWORD *)v22 + 5) = v4;
      if ( (v24 & 1) != 0 )
      {
        *((_BYTE *)v22 + 48) = v24 & 0xFE;
        *(_QWORD *)(v4 + 200) |= 0x80uLL;
      }
      if ( (v22[12] & 2) != 0 )
      {
        *(_QWORD *)(v4 + 976) = v22;
      }
      else
      {
        *(_QWORD *)(v4 + 976) = 0LL;
      }
      v25 = v22 + 6;
      v26 = *(_QWORD **)(v4 + 784);
      if ( *v26 == v4 + 776 )
      {
        *v25 = v4 + 776;
        v25[1] = v26;
        *v26 = v25;
        *(_QWORD *)(v4 + 784) = v25;
        goto LABEL_31;
      }
LABEL_22:
      __fastfail(3u);
    }
  }
LABEL_31:
  result = v5;
  *(_QWORD *)(v4 + 64) = 0LL;
  ++*(_BYTE *)(a2 + 17);
  return result;
}
