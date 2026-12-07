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
  unsigned __int8 CurrentIrql; // r14
  unsigned int v9; // ebp
  struct _KPRCB *CurrentPrcb; // r13
  __int64 v11; // rdx
  int v12; // r15d
  int v13; // eax
  char *v14; // rax
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 *v18; // rcx
  char v19; // al
  char v20; // r12
  int v21; // ecx
  __int64 v22; // rdx
  bool v23; // zf
  char v25; // al
  __int64 v26; // rsi
  __int64 v27; // rax
  __int64 v28; // [rsp+70h] [rbp+8h]
  __int64 v29; // [rsp+88h] [rbp+20h]

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  v9 = 0;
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
      LOBYTE(v11) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
    }
    __writecr8(CurrentIrql);
    if ( (a5 & 8) != 0 )
    {
      RtlRaiseStatus(STATUS_SEMAPHORE_LIMIT_EXCEEDED);
    }
    return 3221225543LL;
  }
  else
  {
    *((_DWORD *)SystemArgument1 + 1) = v13;
    if ( !v12 )
    {
      v14 = (char *)(SystemArgument1 + 2);
      v15 = *((_QWORD *)SystemArgument1 + 1);
      while ( 1 )
      {
        while ( 1 )
        {
          if ( (char *)v15 == v14 )
          {
            goto LABEL_20;
          }
          v16 = *(_QWORD *)v15;
          v17 = v15;
          v18 = *(__int64 **)(v15 + 8);
          v29 = *(_QWORD *)v15;
          if ( *(_QWORD *)(*(_QWORD *)v15 + 8LL) != v15 || *v18 != v15 )
          {
            __fastfail(3u);
          }
          *v18 = v16;
          *(_QWORD *)(v16 + 8) = v18;
          v25 = *(_BYTE *)(v15 + 16);
          if ( v25 == 1 )
          {
            break;
          }
          if ( v25 == 2 )
          {
            *(_BYTE *)(v15 + 17) = 5;
            KiInsertQueueInternal(*(_QWORD *)(v15 + 24), (__int64 *)v15);
            v23 = (*((_DWORD *)SystemArgument1 + 1))-- == 1;
            if ( v23 )
            {
              goto LABEL_20;
            }
          }
          else if ( v25 == 4 )
          {
            *(_BYTE *)(v15 + 17) = 5;
            *((_DWORD *)SystemArgument1 + 1) = 0;
            KeInsertQueueDpc(*(PRKDPC *)(v15 + 24), (PVOID)SystemArgument1, (PVOID)v15);
          }
          else
          {
            KiTryUnwaitThread((__int64)CurrentPrcb, v15, 256LL, 0LL);
          }
          v15 = v29;
LABEL_48:
          v14 = (char *)(SystemArgument1 + 2);
        }
        v20 = 0;
        v26 = *(_QWORD *)(v15 + 24);
        v28 = *(unsigned __int16 *)(v15 + 18);
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v26 + 64), 0LL) )
        {
          do
          {
            if ( (++v9 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v9);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)(v26 + 64) );
        }
        v9 = 0;
        if ( *(_BYTE *)(v26 + 388) == 5 )
        {
          v19 = *(_BYTE *)(v26 + 112);
          v20 = 0;
          v21 = v19 & 7;
          if ( v21 == 1 || v21 == 4 )
          {
            v22 = *(_QWORD *)(v26 + 232);
            if ( v22 )
            {
              if ( (*(_BYTE *)v22 & 0x7F) == 0x15 )
              {
                v27 = (unsigned __int8)*(_DWORD *)(v26 + 540);
                *(_DWORD *)(v26 + 540) = v27;
                _InterlockedIncrement((volatile signed __int32 *)(v22 + 4 * v27 + 536));
              }
              else
              {
                _InterlockedIncrement((volatile signed __int32 *)(v22 + 40));
              }
            }
            KiRemovePrcbWaitEntry((_QWORD *)v26);
            KiEnterDeferredReadyState(v26);
            *(_QWORD *)(v26 + 216) = CurrentPrcb->DeferredReadyListHead.Next;
            CurrentPrcb->DeferredReadyListHead.Next = (struct _SINGLE_LIST_ENTRY *)(v26 + 216);
            *(_QWORD *)(v26 + 200) = v28;
            *(_QWORD *)(v26 + 976) = 0LL;
          }
          else
          {
            if ( (*(_BYTE *)(v26 + 112) & 7) != 0 )
            {
              if ( v21 == 5 )
              {
                *(_BYTE *)(v26 + 112) = v19 & 0xF8 | 6;
              }
              else if ( v21 == 3 )
              {
                *(_BYTE *)(v17 + 17) = 2;
              }
              goto LABEL_18;
            }
            *(_BYTE *)(v26 + 112) = v19 & 0xF8 | 2;
            *(_QWORD *)(v26 + 200) = v28;
            *(_QWORD *)(v26 + 976) = 0LL;
            *(_BYTE *)(v17 + 17) = 0;
          }
          v20 = 1;
        }
LABEL_18:
        v15 = v29;
        *(_QWORD *)(v26 + 64) = 0LL;
        ++*(_BYTE *)(v17 + 17);
        v14 = (char *)(SystemArgument1 + 2);
        if ( v20 )
        {
          v23 = (*((_DWORD *)SystemArgument1 + 1))-- == 1;
          if ( v23 )
          {
            break;
          }
          goto LABEL_48;
        }
      }
    }
LABEL_20:
    _InterlockedAnd(SystemArgument1, 0xFFFFFF7F);
    if ( (a5 & 1) == 0 && (a5 & 2) != 0 )
    {
      KiCompleteDirectSwitchThread(CurrentPrcb, (__int64)CurrentPrcb->CurrentThread);
    }
    KiExitDispatcher(CurrentPrcb, CurrentIrql);
    if ( a6 )
    {
      *a6 = v12;
    }
    return 0LL;
  }
}
