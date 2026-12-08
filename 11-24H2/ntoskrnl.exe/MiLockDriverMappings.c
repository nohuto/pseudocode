/*
 * XREFs of MiLockDriverMappings
 * Callers:
 *     MiReleaseDriverPtes
 *     MiReserveDriverPtes
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *__fastcall MiLockDriverMappings(struct _KTHREAD *a1)
{
  char *result; // rax
  char *v2; // rbx

  --a1->SpecialApcDisable;
  result = (char *)KeAbPreAcquire((__int64)&qword_140E2D9D8, 0LL);
  v2 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E2D9D8, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(&qword_140E2D9D8, result, (__int64)&qword_140E2D9D8);
  }
  if ( v2 )
  {
    v2[10] = 1;
  }
  return result;
}
