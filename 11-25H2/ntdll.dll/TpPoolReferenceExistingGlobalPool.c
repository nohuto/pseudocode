/*
 * XREFs of TpPoolReferenceExistingGlobalPool
 * Callers:
 *     RtlpTpWorkCallback
 *     TpSetDefaultPoolMaxThreads
 *     TpSetDefaultPoolStackInformation
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockShared
 */

__int64 TpPoolReferenceExistingGlobalPool()
{
  __int64 v0; // rbx
  __int64 v2; // [rsp+30h] [rbp+8h]

  v0 = 0LL;
  if ( TppPoolpGlobalPool )
  {
    RtlAcquireSRWLockShared(&TppPoolpGlobalPoolLock);
    v0 = TppPoolpGlobalPool;
    v2 = TppPoolpGlobalPool;
    if ( TppPoolpGlobalPool )
    {
      _InterlockedIncrement((volatile signed __int32 *)TppPoolpGlobalPool);
      v0 = v2;
    }
    RtlReleaseSRWLockShared(&TppPoolpGlobalPoolLock);
  }
  return v0;
}
