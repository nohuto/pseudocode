/*
 * XREFs of ?GetSyncRefreshTime@CompositionSurfaceObject@@QEBA_KXZ
 * Callers:
 *     ?SyncIntervalSatisfied@CFlipToken@@IEAA_NAEBUCOMPOSITION_FRAME_INFO@@@Z
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

unsigned __int64 __fastcall CompositionSurfaceObject::GetSyncRefreshTime(CompositionSurfaceObject *this)
{
  __int64 v2; // rbx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 6, 0);
  v2 = 0LL;
  if ( !*((_QWORD *)this + 23) )
  {
    v2 = *((_QWORD *)this + 21);
  }
  CPushLock::ReleaseLock((PULONG_PTR)this + 6);
  return v2;
}
