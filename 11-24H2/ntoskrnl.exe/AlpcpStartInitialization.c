/*
 * XREFs of AlpcpStartInitialization
 * Callers:
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 *     AlpcpCreateSecurityContext
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *__fastcall AlpcpStartInitialization(__int64 a1)
{
  unsigned __int64 *v1; // rdi
  char *result; // rax
  char *v4; // rbx

  v1 = (unsigned __int64 *)(a1 - 16);
  result = (char *)KeAbPreAcquire(a1 - 16, 0LL, 0LL);
  v4 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v1, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(v1, result, (__int64)v1);
  }
  if ( v4 )
  {
    v4[10] = 1;
  }
  *(_BYTE *)(a1 - 32) |= 4u;
  return result;
}
