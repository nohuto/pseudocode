/*
 * XREFs of AlepInitializeConnectionPolicyMapping
 * Callers:
 *     AlepCacheConnectionPolicyRecord
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     WfpHashtableCreate
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 */

__int64 __fastcall AlepInitializeConnectionPolicyMapping(KSPIN_LOCK *a1)
{
  __int64 v2; // rdi
  _RTL_DYNAMIC_HASH_TABLE **v3; // rbx
  _KLOCK_QUEUE_HANDLE v5; // [rsp+20h] [rbp-28h] BYREF

  memset(&v5, 0, sizeof(v5));
  v2 = 0LL;
  AleAcquireEndpointLockEx(a1, &v5, (__int64)"AlepInitializeConnectionPolicyMapping");
  v3 = (_RTL_DYNAMIC_HASH_TABLE **)(a1 + 87);
  if ( !a1[87] )
  {
    v2 = WfpPoolAllocNonPaged(0x28uLL, 'lprA', a1 + 87);
    if ( !v2 )
    {
      v2 = WfpHashtableCreate(*v3);
    }
  }
  if ( v2 && *v3 )
  {
    WfpPoolFree((void **)a1 + 87);
    *v3 = 0LL;
  }
  AleReleaseEndpointLock((__int64)a1, &v5);
  return (unsigned int)v2;
}
