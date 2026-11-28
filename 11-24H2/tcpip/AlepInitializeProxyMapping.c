/*
 * XREFs of AlepInitializeProxyMapping @ 0x14012253C
 * Callers:
 *     AlepCreateRedirectRecord @ 0x1401053C0 (AlepCreateRedirectRecord.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A180 (AleReleaseEndpointLock.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     WfpHashtableCreate @ 0x1401225D8 (WfpHashtableCreate.c)
 */

__int64 __fastcall AlepInitializeProxyMapping(__int64 a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rdi
  __int64 v4; // rax
  struct _KLOCK_QUEUE_HANDLE v6; // [rsp+20h] [rbp-28h] BYREF

  memset(&v6, 0, sizeof(v6));
  LODWORD(v2) = 0;
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &v6, (__int64)"AlepInitializeProxyMapping");
  v3 = (_QWORD *)(a1 + 688);
  if ( !*(_QWORD *)(a1 + 688) )
  {
    v2 = WfpPoolAllocNonPaged(40LL, 0x6C637241u, (__int64 *)(a1 + 688));
    if ( !v2 )
    {
      v4 = WfpHashtableCreate(*v3);
      LODWORD(v2) = v4;
      if ( v4 )
      {
        WfpPoolFree((void **)(a1 + 688));
        *v3 = 0LL;
      }
    }
  }
  AleReleaseEndpointLock(a1, &v6);
  return (unsigned int)v2;
}
