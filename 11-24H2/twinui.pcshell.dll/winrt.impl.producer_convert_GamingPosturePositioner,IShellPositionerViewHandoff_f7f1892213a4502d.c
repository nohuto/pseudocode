/*
 * XREFs of ??0?$producer_convert@VGamingPosturePositioner@@UIShellPositionerViewHandoff@@X@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0?$producers_base@VGamingPosturePositioner@@V?$tuple@UIGamingPosturePositioner@@UIBasicPositioner@@UIShellPositionerViewHandoff@@UIImmersiveMonitorNotification@@UIPositionerApplicationClosePolicy@@UIApplicationViewChangeListener@@UIInternalFullScreenHandler@@UIWindowManagementShowMoveSizeEvents@@UIWindowManagementWindowGroupingEvents@@@std@@@impl@winrt@@QEAA@XZ
 * Callees:
 *     ??0IShellExperienceViewLifetime@Cortana@TwinUI@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::producer_convert<GamingPosturePositioner,IShellPositionerViewHandoff,void>::producer_convert<GamingPosturePositioner,IShellPositionerViewHandoff,void>(
        TwinUI::Cortana::IShellExperienceViewLifetime *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  TwinUI::Cortana::IShellExperienceViewLifetime::IShellExperienceViewLifetime(a1);
  result = v1;
  *v1 = &winrt::impl::producer<GamingPosturePositioner,IShellPositionerViewHandoff,void>::`vftable';
  return result;
}
