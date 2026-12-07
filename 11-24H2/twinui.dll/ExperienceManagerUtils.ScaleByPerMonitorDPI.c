/*
 * XREFs of ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 * Callers:
 *     ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z
 *     ?CalculateFlyoutPosition@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@PEAU2@@Z
 *     ?CalculateHostedRect@CSharePickerExperienceManager@@AEAAXQEAUHWND__@@AEBUtagRECT@@USize@Foundation@Windows@@AEAU3@@Z
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z
 * Callees:
 *     ?GetPerMonitorDpi@ExperienceManagerUtils@@YAHPEAUHMONITOR__@@@Z
 */

int __fastcall ExperienceManagerUtils::ScaleByPerMonitorDPI(
        ExperienceManagerUtils *this,
        ExperienceManagerUtils *a2,
        HMONITOR a3)
{
  int v3; // ebx
  int PerMonitorDpi; // eax

  v3 = (int)this;
  PerMonitorDpi = ExperienceManagerUtils::GetPerMonitorDpi(a2, (HMONITOR)a2);
  return MulDiv(v3, PerMonitorDpi, 96);
}
