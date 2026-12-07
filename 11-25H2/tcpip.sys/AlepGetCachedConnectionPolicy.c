/*
 * XREFs of AlepGetCachedConnectionPolicy
 * Callers:
 *     WfpTlShimInspectOutboundNetworkConnection
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AlepComputeConnectionPolicyRecordSignature
 *     AlepGetCachedConnectionPolicyUnderLock
 *     AleReleaseEndpointLock
 *     memset
 */

__int64 __fastcall AlepGetCachedConnectionPolicy(
        PKSPIN_LOCK SpinLock,
        __int16 a2,
        unsigned __int8 *a3,
        __int16 a4,
        int a5,
        void *a6)
{
  ULONG_PTR v11; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a6 )
  {
    memset(a6, 0, 0x108uLL);
  }
  if ( !SpinLock[87] )
  {
    return 0LL;
  }
  v11 = AlepComputeConnectionPolicyRecordSignature(a2, a3, a4);
  AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"AlepGetCachedConnectionPolicy");
  LODWORD(v11) = AlepGetCachedConnectionPolicyUnderLock((__int64)SpinLock, a2, a3, a4, v11, a5, (__int64)a6);
  AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
  return (unsigned int)v11;
}
