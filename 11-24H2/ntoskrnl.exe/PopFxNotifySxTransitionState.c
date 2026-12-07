/*
 * XREFs of PopFxNotifySxTransitionState
 * Callers:
 *     PoBroadcastSystemState
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExQueueWorkItem
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeWaitForSingleObject
 */

NTSTATUS __fastcall PopFxNotifySxTransitionState(char a1)
{
  __int64 *v1; // rax
  signed __int8 v2; // cf
  __int64 *v3; // rdi
  __int64 *v5; // rax
  __int64 *v6; // rdi
  _WORK_QUEUE_ITEM *v7; // rcx
  __int64 v8; // rax

  if ( a1 )
  {
    v1 = KeAbPreAcquire((__int64)&PopFxUpdateDripsConstraintContext, 0LL, 0LL);
    v2 = _interlockedbittestandset64((volatile signed __int32 *)&PopFxUpdateDripsConstraintContext, 0LL);
    v3 = v1;
    if ( v2 )
    {
      ExfAcquirePushLockExclusiveEx(
        &PopFxUpdateDripsConstraintContext,
        (char *)v1,
        (__int64)&PopFxUpdateDripsConstraintContext);
    }
    if ( v3 )
    {
      *((_BYTE *)v3 + 10) = 1;
    }
    byte_140F0E818 = 1;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)&PopFxUpdateDripsConstraintContext,
            0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PopFxUpdateDripsConstraintContext);
    }
    KeAbPostRelease((ULONG_PTR)&PopFxUpdateDripsConstraintContext);
    return KeWaitForSingleObject(&stru_140F0E820, Executive, 0, 0, 0LL);
  }
  else
  {
    v5 = KeAbPreAcquire((__int64)&PopFxUpdateDripsConstraintContext, 0LL, 0LL);
    v2 = _interlockedbittestandset64((volatile signed __int32 *)&PopFxUpdateDripsConstraintContext, 0LL);
    v6 = v5;
    if ( v2 )
    {
      ExfAcquirePushLockExclusiveEx(
        &PopFxUpdateDripsConstraintContext,
        (char *)v5,
        (__int64)&PopFxUpdateDripsConstraintContext);
    }
    if ( v6 )
    {
      *((_BYTE *)v6 + 10) = 1;
    }
    byte_140F0E818 = 0;
    while ( 1 )
    {
      v7 = (_WORK_QUEUE_ITEM *)qword_140F0E808;
      if ( (__int64 *)qword_140F0E808 == &qword_140F0E808 )
      {
        break;
      }
      if ( *(__int64 **)(qword_140F0E808 + 8) != &qword_140F0E808
        || (v8 = *(_QWORD *)qword_140F0E808, *(_QWORD *)(*(_QWORD *)qword_140F0E808 + 8LL) != qword_140F0E808) )
      {
        __fastfail(3u);
      }
      qword_140F0E808 = *(_QWORD *)qword_140F0E808;
      *(_QWORD *)(v8 + 8) = &qword_140F0E808;
      ExQueueWorkItem(v7 + 1, DelayedWorkQueue);
    }
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)&PopFxUpdateDripsConstraintContext,
            0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PopFxUpdateDripsConstraintContext);
    }
    return KeAbPostRelease((ULONG_PTR)&PopFxUpdateDripsConstraintContext);
  }
}
