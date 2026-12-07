/*
 * XREFs of PspLockJobListShared
 * Callers:
 *     NtQueryInformationJobObject
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

signed __int64 __fastcall PspLockJobListShared(__int64 a1)
{
  __int64 *v1; // rbx
  signed __int64 result; // rax

  --*(_WORD *)(a1 + 486);
  v1 = KeAbPreAcquire((__int64)&PspJobListLock, 0LL, 0LL);
  result = _InterlockedCompareExchange64((volatile signed __int64 *)&PspJobListLock, 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx((signed __int64 *)&PspJobListLock, 0, v1, (__int64)&PspJobListLock);
  }
  if ( v1 )
  {
    *((_BYTE *)v1 + 10) = 1;
  }
  return result;
}
