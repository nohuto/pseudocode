/*
 * XREFs of ?GetOrientation@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x1800D3D70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOrientationNoLock@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x18010F6C0 (-GetOrientationNoLock@CImmersiveMonitor@@EEAAJPEAK@Z.c)
 */

__int64 __fastcall CImmersiveMonitor::GetOrientation(CImmersiveMonitor *this, unsigned int *a2)
{
  AcquireSRWLockShared(&stru_1804D1C28);
  LODWORD(a2) = CImmersiveMonitor::GetOrientationNoLock(this, a2);
  ReleaseSRWLockShared(&stru_1804D1C28);
  return (unsigned int)a2;
}
