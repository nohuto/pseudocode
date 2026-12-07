/*
 * XREFs of ExpLockHandleTableExclusive
 * Callers:
 *     ExDisableHandleTracing
 *     ExEnableHandleExceptions
 *     ExEnableHandleTracing
 *     ExEnableRaiseUMExceptionOnInvalidHandleClose
 *     PspApplyMitigationOptions
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *__fastcall ExpLockHandleTableExclusive(__int64 a1, __int64 a2)
{
  unsigned __int64 *v2; // rdi
  char *result; // rax
  char *v4; // rbx

  --*(_WORD *)(a2 + 484);
  v2 = (unsigned __int64 *)(a1 + 56);
  result = (char *)KeAbPreAcquire(a1 + 56, 0LL, 0LL);
  v4 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(v2, result, (__int64)v2);
  }
  if ( v4 )
  {
    v4[10] = 1;
  }
  return result;
}
