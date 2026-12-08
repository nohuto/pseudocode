/*
 * XREFs of PpmUpdateIdleDomains
 * Callers:
 *     <none>
 * Callees:
 *     KeIsSubsetAffinityEx
 *     PopAcquireRwLockExclusive
 *     PopExecuteOnTargetProcessors
 *     PopReleaseRwLock
 */

__int64 __fastcall PpmUpdateIdleDomains(__int64 a1)
{
  int v2; // ebx

  PopAcquireRwLockExclusive(&PpmIdlePolicyLock);
  if ( a1 && (unsigned int)KeIsSubsetAffinityEx((unsigned __int16 *)(a1 + 8), (unsigned __int16 *)&KeActiveProcessors) )
  {
    v2 = PopExecuteOnTargetProcessors((struct _KAFFINITY_EX *)(a1 + 8), (__int64)PpmInstallNewIdleDomains, a1, a1 + 8);
    if ( v2 >= 0 )
    {
      v2 = 0;
    }
  }
  else
  {
    v2 = -1073741811;
  }
  PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
  return (unsigned int)v2;
}
