/*
 * XREFs of ?HasOverrides@EdidMonitorDescriptor@DxgMonitor@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall DxgMonitor::EdidMonitorDescriptor::HasOverrides(DxgMonitor::EdidMonitorDescriptor *this)
{
  return *((_DWORD *)this + 5) != 0;
}
