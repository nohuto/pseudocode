/*
 * XREFs of PspLockJobAssignment
 * Callers:
 *     PspAssignProcessToJob
 *     PspGetJobLockHierarchyForDeletion
 *     PspLockJobChain
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *__fastcall PspLockJobAssignment(__int64 a1)
{
  char *result; // rax
  char *v2; // rbx

  if ( a1 )
  {
    --*(_WORD *)(a1 + 486);
  }
  result = (char *)KeAbPreAcquire((__int64)&PspJobAssignmentLock, 0LL, 0LL);
  v2 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&PspJobAssignmentLock, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(&PspJobAssignmentLock, result, (__int64)&PspJobAssignmentLock);
  }
  if ( v2 )
  {
    v2[10] = 1;
  }
  return result;
}
