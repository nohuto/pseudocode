/*
 * XREFs of AlepInitializeConnectionPolicyMapping @ 0x14015A82C
 * Callers:
 *     AlepCacheConnectionPolicyRecord @ 0x14015A2A0 (AlepCacheConnectionPolicyRecord.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A180 (AleReleaseEndpointLock.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     WfpHashtableCreate @ 0x1401225D8 (WfpHashtableCreate.c)
 */

__int64 __fastcall AlepInitializeConnectionPolicyMapping(__int64 a1)
{
  __int64 v2; // rdi
  _QWORD *v3; // rbx
  struct _KLOCK_QUEUE_HANDLE v5; // [rsp+20h] [rbp-28h] BYREF

  memset(&v5, 0, sizeof(v5));
  v2 = 0LL;
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &v5, (__int64)"AlepInitializeConnectionPolicyMapping");
  v3 = (_QWORD *)(a1 + 696);
  if ( !*(_QWORD *)(a1 + 696) )
  {
    v2 = WfpPoolAllocNonPaged(40LL, 0x6C707241u, (__int64 *)(a1 + 696));
    if ( !v2 )
      v2 = WfpHashtableCreate();
  }
  if ( v2 && *v3 )
  {
    WfpPoolFree((void **)(a1 + 696));
    *v3 = 0LL;
  }
  AleReleaseEndpointLock(a1, &v5);
  return (unsigned int)v2;
}
