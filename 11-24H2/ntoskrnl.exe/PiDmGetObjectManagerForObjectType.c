/*
 * XREFs of PiDmGetObjectManagerForObjectType
 * Callers:
 *     PiDmAddCacheReferenceForObject
 *     PiDmEnumObjectsWithCallback
 *     PiDmListAddList
 *     PiDmListAddObject
 *     PiDmListRemoveList
 *     PiDmListRemoveObject
 *     PiDmRemoveCacheReferenceForObject
 *     PiDqQueryAppendActionEntry
 * Callees:
 *     <none>
 */

_ERESOURCE *__fastcall PiDmGetObjectManagerForObjectType(int a1)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx

  if ( a1 == 3 )
  {
    return &PiDmDeviceInterfaceManager;
  }
  v2 = a1 - 1;
  if ( !v2 )
  {
    return (_ERESOURCE *)&PiDmDeviceManager;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    return (_ERESOURCE *)&PiDmDeviceInstallerClassManager;
  }
  v4 = v3 - 2;
  if ( !v4 )
  {
    return (_ERESOURCE *)&PiDmDeviceInterfaceClassManager;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    return (_ERESOURCE *)&PiDmDeviceContainerManager;
  }
  if ( v5 == 1 )
  {
    return (_ERESOURCE *)&PiDmDevicePanelManager;
  }
  return 0LL;
}
