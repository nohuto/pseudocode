/*
 * XREFs of ?HasOverrides@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall DxgMonitor::DisplayIdMonitorDescriptor::HasOverrides(DxgMonitor::DisplayIdMonitorDescriptor *this)
{
  return (unsigned int)Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline()
      && *((_DWORD *)this + 2) == 1;
}
