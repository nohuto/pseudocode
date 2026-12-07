/*
 * XREFs of CrmRegistrationReadyQueueRemoveAndNotify
 * Callers:
 *     CrmActivityUpdate
 *     CrmGlobalsPeriodicNotifier
 * Callees:
 *     CempQueryUnbiasedInterruptTimeMs64
 *     CrmRegistrationNotify
 *     CrmRegistrationReadyQueueRemove
 */

__int64 __fastcall CrmRegistrationReadyQueueRemoveAndNotify(__int64 a1, ULONG a2, int a3)
{
  unsigned int v6; // esi

  if ( !a3 )
  {
    RtlAcquireSRWLockExclusive(&SRWLock);
    dword_1800E4A08 = GetCurrentThreadId();
  }
  v6 = CrmRegistrationReadyQueueRemove(a1, 1);
  if ( (unsigned int)CrmRegistrationNotify(*(PRTL_SRWLOCK *)(a1 + 48), (WNF_STATE_NAME *)a1, a2) )
  {
    *(_QWORD *)(a1 + 128) = CempQueryUnbiasedInterruptTimeMs64();
  }
  if ( !a3 )
  {
    dword_1800E4A08 = 0;
    RtlReleaseSRWLockExclusive(&SRWLock);
  }
  return v6;
}
