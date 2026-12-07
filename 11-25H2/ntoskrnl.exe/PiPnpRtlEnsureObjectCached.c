/*
 * XREFs of PiPnpRtlEnsureObjectCached
 * Callers:
 *     PiCMCreateDevice
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     KsepCacheLock
 *     PiDmAddCacheReferenceForObject
 *     PiDmGetObject
 *     PiDmObjectRelease
 *     PiDmObjectReleaseLock
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlDisableRemoveOperationDispatch
 *     PiPnpRtlEndOperation
 *     PiPnpRtlObjectEventCreate
 */

__int64 __fastcall PiPnpRtlEnsureObjectCached(__int64 a1, unsigned __int16 *a2)
{
  int Object; // eax
  int v4; // esi
  signed __int64 *v5; // rdi
  int v7; // ebx
  char *v8; // [rsp+20h] [rbp-10h] BYREF
  PVOID v9; // [rsp+60h] [rbp+30h] BYREF
  PVOID P; // [rsp+68h] [rbp+38h] BYREF

  v9 = 0LL;
  P = 0LL;
  v8 = 0LL;
  Object = PiDmGetObject(1, a2, &v9);
  v4 = Object;
  if ( Object >= 0 )
  {
    v4 = 0;
LABEL_3:
    v5 = (signed __int64 *)v9;
    goto LABEL_4;
  }
  if ( Object != -1073741772 )
  {
    goto LABEL_3;
  }
  v4 = PiDmAddCacheReferenceForObject(1u, a2, &v9);
  if ( v4 < 0 )
  {
    goto LABEL_3;
  }
  v5 = (signed __int64 *)v9;
  KsepCacheLock((unsigned __int64 *)v9);
  *((_DWORD *)v5 + 8) |= 1u;
  PiDmObjectReleaseLock(v5);
  if ( (int)PiPnpRtlBeginOperation((__int64 **)&P) >= 0 )
  {
    PiPnpRtlDisableRemoveOperationDispatch();
    v7 = PiPnpRtlObjectEventCreate(a2, 1, (__int64)P, &v8);
    ExReleaseResourceLite(&PiPnpRtlRemoveOperationDispatchLock);
    KeLeaveCriticalRegion();
    if ( v7 >= 0 && v8 )
    {
      *((_DWORD *)v8 + 1) |= 1u;
    }
    PiPnpRtlEndOperation((PVOID **)P);
  }
LABEL_4:
  if ( v5 )
  {
    PiDmObjectRelease((char *)v5);
  }
  return (unsigned int)v4;
}
