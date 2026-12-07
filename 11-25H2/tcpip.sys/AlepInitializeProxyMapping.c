/*
 * XREFs of AlepInitializeProxyMapping
 * Callers:
 *     AlepCreateRedirectRecord
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     WfpHashtableCreate
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 */

__int64 __fastcall AlepInitializeProxyMapping(KSPIN_LOCK *a1)
{
  unsigned int v2; // ebx
  _RTL_DYNAMIC_HASH_TABLE **v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rax
  _KLOCK_QUEUE_HANDLE v7; // [rsp+20h] [rbp-28h] BYREF

  memset(&v7, 0, sizeof(v7));
  v2 = 0;
  AleAcquireEndpointLockEx(a1, &v7, (__int64)"AlepInitializeProxyMapping");
  v3 = (_RTL_DYNAMIC_HASH_TABLE **)(a1 + 86);
  if ( !a1[86] )
  {
    v4 = WfpPoolAllocNonPaged(0x28uLL, 'lcrA', a1 + 86);
    v2 = v4;
    if ( !v4 )
    {
      v5 = WfpHashtableCreate(*v3);
      v2 = v5;
      if ( v5 )
      {
        WfpPoolFree((void **)a1 + 86);
        *v3 = 0LL;
      }
    }
  }
  AleReleaseEndpointLock((__int64)a1, &v7);
  return v2;
}
