/*
 * XREFs of ?HasDescriptor@DXGMONITOR@@UEBA_NXZ
 * Callers:
 *     ?MonitorSetSDRWhiteLevelOverride@@YAJPEAXIK@Z
 * Callees:
 *     ?GetNumMonitorDescriptors@MonitorDescriptorState@DxgMonitor@@QEBAIXZ
 *     Feature_IdAcceptDisplayIdOnly__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall DXGMONITOR::HasDescriptor(DXGMONITOR *this)
{
  int IsEnabledDeviceUsageNoInline; // eax
  DxgMonitor::MonitorDescriptorState *v3; // rcx
  bool v4; // zf

  IsEnabledDeviceUsageNoInline = Feature_IdAcceptDisplayIdOnly__private_IsEnabledDeviceUsageNoInline();
  v3 = (DxgMonitor::MonitorDescriptorState *)*((_QWORD *)this + 25);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v4 = *((_QWORD *)v3 + 20) == 0LL;
  }
  else
  {
    v4 = (unsigned int)DxgMonitor::MonitorDescriptorState::GetNumMonitorDescriptors(v3) == 0;
  }
  return !v4;
}
