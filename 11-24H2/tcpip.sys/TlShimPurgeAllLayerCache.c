/*
 * XREFs of TlShimPurgeAllLayerCache
 * Callers:
 *     WfpAleFreeRemoteEndpoint
 *     WfpAlepEndpointCleanup
 *     WfpFreeTemporaryAleEndpoint
 * Callees:
 *     TlShimpPurgeLayerCache
 *     TlShimReleaseLayerCache
 */

void __fastcall TlShimPurgeAllLayerCache(PKSPIN_LOCK SpinLock)
{
  __int64 i; // rdi
  __int64 v3; // rdi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF

  for ( i = SpinLock[43]; i; i = SpinLock[43] )
  {
    v5 = i;
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
    {
      ;
    }
    if ( *(_BYTE *)(i + 56) )
    {
      v3 = 0LL;
      v5 = 0LL;
    }
    else
    {
      TlShimpPurgeLayerCache((__int64)SpinLock, i);
      v3 = v5;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v3 )
    {
      TlShimReleaseLayerCache((__int64)&v5);
    }
  }
}
