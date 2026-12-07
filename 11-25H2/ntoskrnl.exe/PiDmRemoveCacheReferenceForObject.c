/*
 * XREFs of PiDmRemoveCacheReferenceForObject
 * Callers:
 *     IopProcessSetInterfaceState
 *     IopRegisterDeviceInterface
 *     PiDmListInitEnumCallback
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlFreeInstallerClassChangeInfo
 *     PiPnpRtlObjectEventWorker
 * Callees:
 *     PiDmGetObjectManagerForObjectType
 *     PiDmLookupObject
 *     PiDmObjectManagerAcquireExclusiveLock
 *     PiDmObjectManagerReleaseLock
 *     PiDmObjectRelease
 *     RtlDeleteElementGenericTableAvl
 */

__int64 __fastcall PiDmRemoveCacheReferenceForObject(int a1, _WORD *a2, char *a3)
{
  unsigned int v4; // edi
  _ERESOURCE *ObjectManagerForObjectType; // rsi
  __int64 v6; // rax
  char *Buffer; // [rsp+40h] [rbp+18h] BYREF

  Buffer = a3;
  v4 = 0;
  ObjectManagerForObjectType = PiDmGetObjectManagerForObjectType(a1);
  PiDmObjectManagerAcquireExclusiveLock(ObjectManagerForObjectType);
  v6 = PiDmLookupObject((__int64)ObjectManagerForObjectType, a2);
  Buffer = (char *)v6;
  if ( v6 )
  {
    --*(_DWORD *)(v6 + 12);
    if ( !*((_DWORD *)Buffer + 3) )
    {
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)&ObjectManagerForObjectType[1], &Buffer);
      PiDmObjectRelease(Buffer);
    }
  }
  else
  {
    v4 = -1073741772;
  }
  PiDmObjectManagerReleaseLock(ObjectManagerForObjectType);
  return v4;
}
