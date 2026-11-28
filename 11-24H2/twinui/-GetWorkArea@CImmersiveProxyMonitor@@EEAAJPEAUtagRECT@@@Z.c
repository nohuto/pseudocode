/*
 * XREFs of ?GetWorkArea@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x1802737D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWorkAreaNoLock@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180273830 (-GetWorkAreaNoLock@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::GetWorkArea(CImmersiveProxyMonitor *this, struct tagRECT *a2)
{
  AcquireSRWLockShared(&stru_1804D1C28);
  LODWORD(a2) = CImmersiveProxyMonitor::GetWorkAreaNoLock(this, a2);
  ReleaseSRWLockShared(&stru_1804D1C28);
  return (unsigned int)a2;
}
