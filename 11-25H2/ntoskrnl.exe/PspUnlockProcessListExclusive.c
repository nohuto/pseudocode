/*
 * XREFs of PspUnlockProcessListExclusive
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
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall PspUnlockProcessListExclusive(struct _KTHREAD *a1)
{
  _QWORD *result; // rax

  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PspActiveProcessLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PspActiveProcessLock);
  }
  result = (_QWORD *)KeAbPostRelease((ULONG_PTR)&PspActiveProcessLock);
  if ( a1->SpecialApcDisable++ == -1 )
  {
    result = &a1->152;
    if ( (_QWORD *)*result != result )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery();
    }
  }
  return result;
}
