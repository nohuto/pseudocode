/*
 * XREFs of ??$find@U?$find_iid_traits@UTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@@?$interface_list@UIApplicationViewChangeListener@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@UTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@@12@@Z
 * Callers:
 *     ??$find@U?$find_iid_traits@UTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@@?$interface_list@UITaskGroupDataModelSingleton@TaskGroups@Shell@Internal@Windows@winrt@@UITaskGroupsComponent@DesktopTaskGroups@3456@UIApplicationViewChangeListener@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@UTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@@12@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::interface_list<IApplicationViewChangeListener,VirtualDesktopNotificationBase<IVirtualDesktopNotification>>::find<winrt::impl::find_iid_traits<winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent>>(
        _QWORD *a1)
{
  _QWORD *v1; // r8
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v5; // rcx

  v1 = (_QWORD *)a1[1];
  v3 = *v1 - winrt::impl::guid_v<IApplicationViewChangeListener>;
  if ( *v1 == winrt::impl::guid_v<IApplicationViewChangeListener> )
  {
    v3 = v1[1] - 0x5C48281337B642A9LL;
  }
  result = 0LL;
  if ( !v3 )
  {
    return *a1;
  }
  v5 = *v1 - winrt::impl::guid_v<VirtualDesktopNotificationBase<IVirtualDesktopNotification>>;
  if ( *v1 == winrt::impl::guid_v<VirtualDesktopNotificationBase<IVirtualDesktopNotification>> )
  {
    v5 = v1[1] + 0x21553CBEBAD4A351LL;
  }
  if ( !v5 )
  {
    return (*a1 + 8LL) & -(__int64)(*a1 != 0LL);
  }
  return result;
}
