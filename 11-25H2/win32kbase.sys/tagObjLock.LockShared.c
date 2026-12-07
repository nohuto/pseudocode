/*
 * XREFs of ?LockShared@tagObjLock@@QEBAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall tagObjLock::LockShared(PULONG_PTR PushLock)
{
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(PushLock, 0);
  _InterlockedIncrement((volatile signed __int32 *)PushLock + 4);
}
