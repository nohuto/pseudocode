/*
 * XREFs of ??0?$producer_convert@UTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@X@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0?$implements@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@U13456@UIWindowTabHost@3456@Uimmersive_shell_component@6@UIApplicationViewChangeListener@@UIImmersiveSettingsCacheNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@U?$cloaked@UIWindowTabHostInternal@Shell@Internal@Windows@@@6@@winrt@@QEAA@XZ
 *     ??0?$producers_base@UTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@V?$tuple@UITaskGroupHost@TaskGroups@Shell@Internal@Windows@winrt@@UITaskGroupDataModelSingleton@23456@UITaskGroupsComponent@DesktopTaskGroups@3456@UIApplicationViewChangeListener@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@@std@@@impl@winrt@@QEAA@XZ
 * Callees:
 *     ??0?$producer@UTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@X@impl@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::producer_convert<winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,void>::producer_convert<winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,void>(
        TwinUI::Cortana::IShellExperienceViewLifetime *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  winrt::impl::producer<winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,void>::producer<winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,void>(a1);
  result = v1;
  *v1 = &winrt::impl::producer_convert<winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,void>::`vftable';
  return result;
}
