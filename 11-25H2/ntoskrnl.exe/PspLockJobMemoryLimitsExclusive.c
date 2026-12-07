/*
 * XREFs of PspLockJobMemoryLimitsExclusive
 * Callers:
 *     NtSetInformationJobObject
 *     PspChangeJobMemoryUsageByProcess
 *     PspJobClose
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

void __fastcall PspLockJobMemoryLimitsExclusive(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 *v3; // rdi
  __int64 *v4; // rax
  __int64 *v5; // rbx

  if ( a3 )
  {
    --*(_WORD *)(a3 + 486);
  }
  if ( a1 != a2 )
  {
    v3 = (unsigned __int64 *)(a1 + 1264);
    v4 = KeAbPreAcquire(a1 + 1264, 0LL, 0LL);
    v5 = v4;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v3, (char *)v4, (__int64)v3);
    }
    if ( v5 )
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
}
