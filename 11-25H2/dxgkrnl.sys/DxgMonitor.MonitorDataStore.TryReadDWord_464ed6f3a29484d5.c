/*
 * XREFs of ?TryReadDWord@MonitorDataStore@DxgMonitor@@UEBA_NW4MonitorDataStoreBehavior@2@PEBGAEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TryReadData@K@MonitorDataStore@DxgMonitor@@AEBA_NW4MonitorDataStoreBehavior@1@PEBGAEAK@Z
 */

char __fastcall DxgMonitor::MonitorDataStore::TryReadDWord(__int64 a1, __int64 a2, const WCHAR *a3, _DWORD *a4)
{
  return DxgMonitor::MonitorDataStore::TryReadData<unsigned long>(a1, a2, a3, a4);
}
