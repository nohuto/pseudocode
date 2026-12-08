/*
 * XREFs of PspLockProcessListExclusive
 * Callers:
 *     PsAttachSession
 *     PsGetNextSession
 *     PsGetSessionById
 *     PsGetSessionObjectById
 *     PsIsSessionInCurrentServerSilo
 *     PsJoinSession
 *     PspAttachSession
 *     PspDereferenceSessionFinal
 *     PspDetachSession
 *     PspFreeSessionId
 *     PspGetNewSessionId
 *     PspInitializeSessionGlobals
 *     PspInsertProcess
 *     PspMakeSessionVisible
 *     PspMarkSessionReferenceProcess
 *     PspProcessDelete
 *     PspUnlinkSessionId
 *     PsSessionSetUnloadAddress
 *     PsUnlinkProcessFromSession
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *__fastcall PspLockProcessListExclusive(struct _KTHREAD *a1)
{
  char *result; // rax
  char *v2; // rbx

  --a1->SpecialApcDisable;
  result = (char *)KeAbPreAcquire((__int64)&PspActiveProcessLock, 0LL);
  v2 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&PspActiveProcessLock, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(&PspActiveProcessLock, result, (__int64)&PspActiveProcessLock);
  }
  if ( v2 )
  {
    v2[10] = 1;
  }
  return result;
}
