/*
 * XREFs of PiDmObjectGetCachedObjectReference
 * Callers:
 *     PiDmGetReferencedObjectFromProperty
 *     PiDmObjectGetCachedObjectProperty
 *     PiPnpRtlObjectActionCallback
 * Callees:
 *     PiDmGetCachedKeyIndex
 *     PiDmGetObject
 *     PiDmObjectAcquireSharedLock
 *     PiDmObjectRelease
 *     PiDmObjectReleaseLock
 */

__int64 __fastcall PiDmObjectGetCachedObjectReference(
        int a1,
        unsigned __int16 *a2,
        void *a3,
        __int64 a4,
        volatile signed __int64 *a5)
{
  volatile signed __int64 *v5; // rbx
  char v6; // si
  unsigned int Object; // edi
  int v10; // r8d
  DEVPROPKEY **v11; // rcx
  unsigned int v12; // edx
  unsigned int CachedKeyIndex; // eax
  __int64 v14; // r14
  unsigned int v15; // edx
  int v16; // eax
  volatile signed __int64 v17; // rcx
  PVOID P; // [rsp+50h] [rbp+18h] BYREF

  P = a3;
  v5 = (volatile signed __int64 *)a3;
  v6 = 0;
  Object = -1073741802;
  v10 = a1 - 1;
  switch ( a1 )
  {
    case 1:
      v11 = &PiDmCachedDeviceKeys;
      v12 = v10 + 10;
      break;
    case 3:
      v11 = &PiDmCachedDeviceInterfaceKeys;
      v12 = 1;
      break;
    case 5:
      v11 = &PiDmCachedDeviceContainerKeys;
      v12 = 3;
      break;
    default:
      return Object;
  }
  CachedKeyIndex = PiDmGetCachedKeyIndex((__int64)v11, v12, a4);
  v14 = CachedKeyIndex;
  if ( CachedKeyIndex < v15 )
  {
    if ( !v5 )
    {
      Object = PiDmGetObject(a1, a2, &P);
      if ( (Object & 0x80000000) != 0 )
      {
        return Object;
      }
      v5 = (volatile signed __int64 *)P;
      v6 = 1;
    }
    PiDmObjectAcquireSharedLock(v5);
    v16 = v5[3 * v14 + 14];
    if ( v16 == 6 )
    {
      v17 = v5[3 * v14 + 16];
      *a5 = v17;
      _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
      v5 = (volatile signed __int64 *)P;
      Object = 0;
    }
    else if ( v16 == 2 )
    {
      Object = -1073741275;
    }
    else
    {
      Object = -1073741802;
    }
    PiDmObjectReleaseLock((signed __int64 *)v5);
    if ( v6 )
    {
      PiDmObjectRelease((char *)v5);
    }
  }
  return Object;
}
