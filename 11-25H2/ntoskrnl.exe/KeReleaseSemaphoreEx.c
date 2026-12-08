/*
 * XREFs of KeReleaseSemaphoreEx
 * Callers:
 *     AlpcpCancelMessage
 *     AlpcpCancelMessagesByRequestor
 *     AlpcpCompleteDispatchMessage
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpDoPortCleanup
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpSignal
 *     AlpcpSignalAndWait
 *     AlpcpSignalPortAndUnlock
 *     NtReleaseSemaphore
 *     NtSignalAndWaitForSingleObject
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeInsertQueueDpc
 *     KiAcquireKobjectLockSafe
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCompleteDirectSwitchThread
 *     KiEnterDeferredReadyState
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemovePrcbWaitEntry
 *     KiTryUnwaitThread
 *     RtlRaiseStatus
 */

__int64 __fastcall KeReleaseSemaphoreEx(
        volatile signed __int32 *SystemArgument1,
        __int64 a2,
        int a3,
        __int64 a4,
        char a5,
        _DWORD *a6)
{
  char v7; // si
  unsigned __int8 CurrentIrql; // r14
  unsigned int v10; // ebp
  struct _KPRCB *CurrentPrcb; // r13
  int v12; // r15d
  int v13; // eax
  volatile signed __int32 *v14; // rax
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 *v18; // rcx
  char v19; // al
  char v20; // r12
  int v21; // ecx
  __int64 v22; // rdx
  bool v23; // zf
  unsigned int v24; // edx
  char v26; // al
  __int64 v27; // rsi
  __int64 v28; // rax
  __int64 v29; // [rsp+70h] [rbp+8h]
  char v30; // [rsp+78h] [rbp+10h]
  __int64 v31; // [rsp+88h] [rbp+20h]

  v30 = a2;
  v7 = a2;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  v10 = 0;
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  KiAcquireKobjectLockSafe(SystemArgument1);
  v12 = *((_DWORD *)SystemArgument1 + 1);
  v13 = v12 + a3;
  if ( v12 + a3 < v12 || v13 > *((_DWORD *)SystemArgument1 + 6) )
  {
    _InterlockedAnd(SystemArgument1, 0xFFFFFF7F);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( (a5 & 8) != 0 )
    {
      RtlRaiseStatus(STATUS_SEMAPHORE_LIMIT_EXCEEDED);
    }
    return 3221225543LL;
  }
  *((_DWORD *)SystemArgument1 + 1) = v13;
  if ( v12 )
  {
    goto LABEL_21;
  }
  v14 = SystemArgument1 + 2;
  v15 = *((_QWORD *)SystemArgument1 + 1);
  while ( (volatile signed __int32 *)v15 != v14 )
  {
    v16 = *(_QWORD *)v15;
    v17 = v15;
    v18 = *(__int64 **)(v15 + 8);
    v31 = *(_QWORD *)v15;
    if ( *(_QWORD *)(*(_QWORD *)v15 + 8LL) != v15 || *v18 != v15 )
    {
      __fastfail(3u);
    }
    *v18 = v16;
    *(_QWORD *)(v16 + 8) = v18;
    v26 = *(_BYTE *)(v15 + 16);
    if ( v26 == 1 )
    {
      v20 = 0;
      v27 = *(_QWORD *)(v15 + 24);
      v29 = *(unsigned __int16 *)(v15 + 18);
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v27 + 64), 0LL) )
      {
        do
        {
          if ( (++v10 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v10);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v27 + 64) );
      }
      v10 = 0;
      if ( *(_BYTE *)(v27 + 388) == 5 )
      {
        v19 = *(_BYTE *)(v27 + 112);
        v20 = 0;
        v21 = v19 & 7;
        if ( v21 == 1 || v21 == 4 )
        {
          v22 = *(_QWORD *)(v27 + 232);
          if ( v22 )
          {
            if ( (*(_BYTE *)v22 & 0x7F) == 0x15 )
            {
              v28 = (unsigned __int8)*(_DWORD *)(v27 + 540);
              *(_DWORD *)(v27 + 540) = v28;
              _InterlockedIncrement((volatile signed __int32 *)(v22 + 4 * v28 + 536));
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)(v22 + 40));
            }
          }
          KiRemovePrcbWaitEntry((_QWORD *)v27);
          KiEnterDeferredReadyState(v27);
          *(_QWORD *)(v27 + 216) = CurrentPrcb->DeferredReadyListHead.Next;
          CurrentPrcb->DeferredReadyListHead.Next = (struct _SINGLE_LIST_ENTRY *)(v27 + 216);
          *(_QWORD *)(v27 + 200) = v29;
          *(_QWORD *)(v27 + 976) = 0LL;
        }
        else
        {
          if ( (*(_BYTE *)(v27 + 112) & 7) != 0 )
          {
            if ( v21 == 5 )
            {
              *(_BYTE *)(v27 + 112) = v19 & 0xF8 | 6;
            }
            else if ( v21 == 3 )
            {
              *(_BYTE *)(v17 + 17) = 2;
            }
            goto LABEL_18;
          }
          *(_BYTE *)(v27 + 112) = v19 & 0xF8 | 2;
          *(_QWORD *)(v27 + 200) = v29;
          *(_QWORD *)(v27 + 976) = 0LL;
          *(_BYTE *)(v17 + 17) = 0;
        }
        v20 = 1;
      }
LABEL_18:
      v15 = v31;
      *(_QWORD *)(v27 + 64) = 0LL;
      ++*(_BYTE *)(v17 + 17);
      v14 = SystemArgument1 + 2;
      if ( v20 )
      {
        v23 = (*((_DWORD *)SystemArgument1 + 1))-- == 1;
        if ( v23 )
        {
          break;
        }
        goto LABEL_50;
      }
    }
    else
    {
      if ( v26 == 2 )
      {
        *(_BYTE *)(v15 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v15 + 24), (__int64 *)v15);
        v23 = (*((_DWORD *)SystemArgument1 + 1))-- == 1;
        if ( v23 )
        {
          break;
        }
      }
      else if ( v26 == 4 )
      {
        *(_BYTE *)(v15 + 17) = 5;
        *((_DWORD *)SystemArgument1 + 1) = 0;
        KeInsertQueueDpc(*(PRKDPC *)(v15 + 24), (PVOID)SystemArgument1, (PVOID)v15);
      }
      else
      {
        KiTryUnwaitThread(CurrentPrcb, v15, 256LL, 0LL);
      }
      v15 = v31;
LABEL_50:
      v14 = SystemArgument1 + 2;
    }
  }
  v7 = v30;
LABEL_21:
  _InterlockedAnd(SystemArgument1, 0xFFFFFF7F);
  if ( (a5 & 1) != 0 )
  {
    LOBYTE(v24) = 1;
    if ( (a5 & 4) == 0 )
    {
      LOBYTE(v24) = 3;
    }
  }
  else
  {
    LOBYTE(v24) = 0;
    if ( (a5 & 2) != 0 )
    {
      KiCompleteDirectSwitchThread(CurrentPrcb, (__int64)CurrentPrcb->CurrentThread);
      v24 = ~((unsigned int)a5 >> 1) & 2 | 4;
    }
  }
  KiExitDispatcher(CurrentPrcb, v24, 1, v7, CurrentIrql);
  if ( a6 )
  {
    *a6 = v12;
  }
  return 0LL;
}
