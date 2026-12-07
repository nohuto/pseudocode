/*
 * XREFs of ?PairedQueryStats@CompositionSurfaceObject@@UEBAJPEAUCSM_BUFFER_STATISTICS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryStats@CCompositionSurface@@QEBAJPEAUCSM_BUFFER_STATISTICS@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

__int64 __fastcall CompositionSurfaceObject::PairedQueryStats(
        CompositionSurfaceObject *this,
        struct CSM_BUFFER_STATISTICS *a2)
{
  int Stats; // eax
  unsigned __int64 *v5; // rcx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 2, 0);
  Stats = CCompositionSurface::QueryStats((CompositionSurfaceObject *)((char *)this + 8), a2);
  v5 = (unsigned __int64 *)((char *)this + 16);
  LODWORD(this) = Stats;
  CPushLock::ReleaseLock(v5);
  return (unsigned int)this;
}
