/*
 * XREFs of TlShimPurgeAllLayerCache @ 0x14003F750
 * Callers:
 *     WfpAleFreeRemoteEndpoint @ 0x14003F3A0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x140041130 (WfpAlepEndpointCleanup.c)
 *     WfpFreeTemporaryAleEndpoint @ 0x14015BA44 (WfpFreeTemporaryAleEndpoint.c)
 * Callees:
 *     TlShimReleaseLayerCache @ 0x14003F800 (TlShimReleaseLayerCache.c)
 *     TlShimpPurgeLayerCache @ 0x14003F88C (TlShimpPurgeLayerCache.c)
 */

void __fastcall TlShimPurgeAllLayerCache(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK i; // rdi
  KSPIN_LOCK v3; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  KSPIN_LOCK v5; // [rsp+50h] [rbp+8h] BYREF

  for ( i = SpinLock[43]; i; i = SpinLock[43] )
  {
    v5 = i;
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    if ( *(_BYTE *)(i + 56) )
    {
      v3 = 0LL;
      v5 = 0LL;
    }
    else
    {
      TlShimpPurgeLayerCache(SpinLock, i);
      v3 = v5;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v3 )
      TlShimReleaseLayerCache(&v5);
  }
}
