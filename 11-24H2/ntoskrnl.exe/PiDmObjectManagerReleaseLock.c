/*
 * XREFs of PiDmObjectManagerReleaseLock
 * Callers:
 *     IopProcessSetInterfaceState
 *     IopRegisterDeviceInterface
 *     PiDmAddCacheReferenceForObject
 *     PiDmEnumObjectsWithCallback
 *     PiDmListAddObjectWorker
 *     PiDmListRemoveObjectWorker
 *     PiDmRemoveCacheReferenceForObject
 *     PiDqQueryAppendActionEntry
 *     PiPnpRtlApplyMandatoryDeviceContainerFilters
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall PiDmObjectManagerReleaseLock(_ERESOURCE *a1)
{
  ExReleaseResourceLite(a1);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
