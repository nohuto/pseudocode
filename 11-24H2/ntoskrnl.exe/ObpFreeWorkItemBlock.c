/*
 * XREFs of ObpFreeWorkItemBlock
 * Callers:
 *     ObpPushStackInfoQueue
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall ObpFreeWorkItemBlock(_SLIST_ENTRY *P)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // rax
  signed __int8 v4; // cf
  __int64 *v5; // rdi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v3 = KeAbPreAcquire((__int64)&ObpStackTraceLock, 0LL, 0LL);
  v4 = _interlockedbittestandset64((volatile signed __int32 *)&ObpStackTraceLock, 0LL);
  v5 = v3;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx(&ObpStackTraceLock, (char *)v3, (__int64)&ObpStackTraceLock);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  if ( (ObpTraceFlags & 0x73) != 0 && LOWORD(ObpWorkItemFreeList.Alignment) < 0x1F4u )
  {
    RtlpInterlockedPushEntrySList(&ObpWorkItemFreeList, P);
  }
  else
  {
    ExFreePoolWithTag(P, 'tRbO');
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ObpStackTraceLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ObpStackTraceLock);
  }
  KeAbPostRelease((ULONG_PTR)&ObpStackTraceLock);
  KeLeaveGuardedRegion();
}
