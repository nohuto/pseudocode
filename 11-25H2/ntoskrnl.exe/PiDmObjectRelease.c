/*
 * XREFs of PiDmObjectRelease
 * Callers:
 *     IopProcessSetInterfaceState
 *     IopRegisterDeviceInterface
 *     PiControlGetDeviceInterfaceEnabled
 *     PiDmAddCacheReferenceForObject
 *     PiDmCacheDataFree
 *     PiDmEnumObjectsWithCallback
 *     PiDmGetObjectConstraintList
 *     PiDmGetReferencedObjectFromProperty
 *     PiDmListEnumObjectsWithCallback
 *     PiDmListInitEnumCallback
 *     PiDmListRemoveObjectWorker
 *     PiDmObjectCreate
 *     PiDmObjectGetCachedObjectProperty
 *     PiDmObjectGetCachedObjectPropertyData
 *     PiDmObjectGetCachedObjectReference
 *     PiDmObjectManagerPopulate
 *     PiDmObjectProcessPropertyChange
 *     PiDmObjectUpdateCachedObjectProperty
 *     PiDmRemoveCacheReferenceForObject
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiDqQueryActionQueueEntryFree
 *     PiDqQueryDeleteObjectFromResultSet
 *     PiPnpRtlApplyMandatoryDeviceContainerFilters
 *     PiPnpRtlCacheObjectBaseKey
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlEnsureObjectCached
 *     PiPnpRtlFreeInstallerClassChangeInfo
 *     PiPnpRtlFreeInterfaceDeleteInfo
 *     PiPnpRtlFreePanelRemoveInfo
 *     PiPnpRtlObjectActionCallback
 *     PiPnpRtlObjectEventCreate
 *     PiPnpRtlObjectEventRelease
 *     PiUEventFreeClientRegistrationContext
 *     PiUEventGetDmObjectFromUserHandle
 * Callees:
 *     ExFreePoolWithTag
 *     PiDmCacheDataFree
 *     PiDmGetCacheKeys
 */

void __fastcall PiDmObjectRelease(char *P)
{
  void *v2; // rcx
  __int64 v3; // rsi
  char *v4; // rdi
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  DEVPROPKEY **v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 2, 0xFFFFFFFF) == 1 )
  {
    v2 = (void *)*((_QWORD *)P + 2);
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 'ZpnP');
    }
    PiDmGetCacheKeys(*((_DWORD *)P + 7), &v6, &v5);
    if ( v5 )
    {
      v3 = v5;
      v4 = P + 112;
      do
      {
        PiDmCacheDataFree((__int64)v4);
        v4 += 24;
        --v3;
      }
      while ( v3 );
    }
    ExFreePoolWithTag(P, 'ZpnP');
  }
}
