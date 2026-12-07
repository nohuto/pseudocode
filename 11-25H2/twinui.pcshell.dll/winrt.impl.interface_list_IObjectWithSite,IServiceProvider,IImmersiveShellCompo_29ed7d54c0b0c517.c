/*
 * XREFs of ??$find@U?$find_iid_traits@UDashboardManager@implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@@?$interface_list@UIObjectWithSite@@UIServiceProvider@@UIImmersiveShellComponent@@UIInspectable@Foundation@Windows@winrt@@UIImmersiveWindowMessageNotification@@UIEdgeUiTouchInvocation@@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@UDashboardManager@implementation@Shell@Internal@Windows@winrt@@@12@@Z
 * Callers:
 *     ?find_interface@?$implements@UDashboardManager@implementation@Shell@Internal@Windows@winrt@@U13456@Uimmersive_shell_component@6@UIImmersiveWindowMessageNotification@@UIEdgeUiTouchInvocation@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callees:
 *     ??$find@U?$find_iid_traits@UDashboardManager@implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@@?$interface_list@UIImmersiveShellComponent@@UIInspectable@Foundation@Windows@winrt@@UIImmersiveWindowMessageNotification@@UIEdgeUiTouchInvocation@@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@UDashboardManager@implementation@Shell@Internal@Windows@winrt@@@12@@Z
 */

__int64 __fastcall winrt::impl::interface_list<IObjectWithSite,IServiceProvider,IImmersiveShellComponent,winrt::Windows::Foundation::IInspectable,IImmersiveWindowMessageNotification,IEdgeUiTouchInvocation>::find<winrt::impl::find_iid_traits<winrt::Windows::Internal::Shell::implementation::DashboardManager>>(
        __int64 *a1)
{
  _QWORD *v1; // rdx
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax

  v1 = (_QWORD *)a1[1];
  v2 = *v1 - winrt::impl::guid_v<IObjectWithSite>;
  if ( *v1 == winrt::impl::guid_v<IObjectWithSite> )
  {
    v2 = v1[1] - 0x52733D00AA0029A2LL;
  }
  if ( !v2 )
  {
    v3 = *a1;
    v4 = *a1 + 24;
    return v4 & -(__int64)(v3 != 0);
  }
  v5 = *v1 - *(_QWORD *)&winrt::impl::guid_v<IServiceProvider>.Data1;
  if ( *v1 == *(_QWORD *)&winrt::impl::guid_v<IServiceProvider>.Data1 )
  {
    v5 = v1[1] - *(_QWORD *)winrt::impl::guid_v<IServiceProvider>.Data4;
  }
  if ( !v5 )
  {
    v3 = *a1;
    v4 = *a1 + 32;
    return v4 & -(__int64)(v3 != 0);
  }
  return winrt::impl::interface_list<IImmersiveShellComponent,winrt::Windows::Foundation::IInspectable,IImmersiveWindowMessageNotification,IEdgeUiTouchInvocation>::find<winrt::impl::find_iid_traits<winrt::Windows::Internal::Shell::implementation::DashboardManager>>(a1);
}
