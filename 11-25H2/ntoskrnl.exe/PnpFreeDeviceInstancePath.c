/*
 * XREFs of PnpFreeDeviceInstancePath
 * Callers:
 *     IopDestroyDeviceNode
 *     PiBuildDeviceNodeInstancePath
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 */

void __fastcall PnpFreeDeviceInstancePath(__int64 a1)
{
  void *v2; // rcx

  ExAcquireFastMutex(&PnpDeviceReferenceTableLock);
  v2 = *(void **)(a1 + 48);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'IpnP');
  }
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  KeReleaseGuardedMutex(&PnpDeviceReferenceTableLock);
}
