/*
 * XREFs of PiDmListRemoveObject
 * Callers:
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     KsepCacheLock
 *     PiDmGetObjectManagerForObjectType
 *     PiDmListRemoveObjectWorker
 *     PiDmObjectAcquireSharedLock
 *     PiDmObjectReleaseLock
 */

__int64 __fastcall PiDmListRemoveObject(int a1, __int64 a2, volatile signed __int64 *a3, char *a4)
{
  _ERESOURCE *ObjectManagerForObjectType; // rbx
  unsigned __int64 *v9; // rdx

  ObjectManagerForObjectType = PiDmGetObjectManagerForObjectType(*(_DWORD *)(a2 + 28));
  KsepCacheLock(v9);
  PiDmObjectAcquireSharedLock(a3);
  PiDmListRemoveObjectWorker(a1, (__int64)ObjectManagerForObjectType, (char *)a2, (__int64)a3, a4);
  PiDmObjectReleaseLock((signed __int64 *)a3);
  return PiDmObjectReleaseLock((signed __int64 *)a2);
}
