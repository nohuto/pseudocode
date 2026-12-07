/*
 * XREFs of ??$find@U?$find_iid_traits@VGamingPosturePositioner@@@impl@winrt@@@?$interface_list@UIImmersiveShellComponent@@UIInspectable@Foundation@Windows@winrt@@UIGamingPosturePositioner@@UIBasicPositioner@@UIShellPositionerViewHandoff@@UIImmersiveMonitorNotification@@UIPositionerApplicationClosePolicy@@UIApplicationViewChangeListener@@UIInternalFullScreenHandler@@UIWindowManagementShowMoveSizeEvents@@UIWindowManagementWindowGroupingEvents@@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@VGamingPosturePositioner@@@12@@Z
 * Callers:
 *     ?find_interface@?$implements@VGamingPosturePositioner@@Uimmersive_shell_component@winrt@@UIGamingPosturePositioner@@UIBasicPositioner@@UIShellPositionerViewHandoff@@UIImmersiveMonitorNotification@@UIPositionerApplicationClosePolicy@@UIApplicationViewChangeListener@@UIInternalFullScreenHandler@@UIWindowManagementShowMoveSizeEvents@@UIWindowManagementWindowGroupingEvents@@Unon_agile@3@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callees:
 *     ??$find@U?$find_iid_traits@VGamingPosturePositioner@@@impl@winrt@@@?$interface_list@UIApplicationViewChangeListener@@UIInternalFullScreenHandler@@UIWindowManagementShowMoveSizeEvents@@UIWindowManagementWindowGroupingEvents@@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@VGamingPosturePositioner@@@12@@Z
 */

__int64 __fastcall winrt::impl::interface_list<IImmersiveShellComponent,winrt::Windows::Foundation::IInspectable,IGamingPosturePositioner,IBasicPositioner,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IPositionerApplicationClosePolicy,IApplicationViewChangeListener,IInternalFullScreenHandler,IWindowManagementShowMoveSizeEvents,IWindowManagementWindowGroupingEvents>::find<winrt::impl::find_iid_traits<GamingPosturePositioner>>(
        __int64 *a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx

  v1 = (_QWORD *)a1[1];
  v2 = *v1 - winrt::impl::guid_v<IImmersiveShellComponent>;
  if ( *v1 == winrt::impl::guid_v<IImmersiveShellComponent> )
  {
    v2 = v1[1] + 0x3BA05710A3855A7ELL;
  }
  if ( !v2 )
  {
    v3 = *a1;
    v4 = *a1 + 88;
    return v4 & -(__int64)(v3 != 0);
  }
  v5 = *v1 - winrt::impl::guid_v<IInspectable>;
  if ( *v1 == winrt::impl::guid_v<IInspectable> )
  {
    v5 = v1[1] + 0x6FE1EF9A5528A564LL;
  }
  if ( !v5 )
  {
    v3 = *a1;
    v4 = *a1 + 96;
    return v4 & -(__int64)(v3 != 0);
  }
  v7 = *v1 - *(_QWORD *)&winrt::impl::guid_v<IGamingPosturePositioner>.Data1;
  if ( *v1 == *(_QWORD *)&winrt::impl::guid_v<IGamingPosturePositioner>.Data1 )
  {
    v7 = v1[1] - *(_QWORD *)winrt::impl::guid_v<IGamingPosturePositioner>.Data4;
  }
  if ( !v7 )
  {
    return *a1;
  }
  v8 = *v1 - winrt::impl::guid_v<IBasicPositioner>;
  if ( *v1 == winrt::impl::guid_v<IBasicPositioner> )
  {
    v8 = v1[1] - 0x3011F81036A38F9FLL;
  }
  if ( !v8 )
  {
    v3 = *a1;
    v4 = *a1 + 8;
    return v4 & -(__int64)(v3 != 0);
  }
  v9 = *v1 - winrt::impl::guid_v<IShellPositionerViewHandoff>;
  if ( *v1 == winrt::impl::guid_v<IShellPositionerViewHandoff> )
  {
    v9 = v1[1] - 0x37378CF5A678B86LL;
  }
  if ( !v9 )
  {
    v3 = *a1;
    v4 = *a1 + 16;
    return v4 & -(__int64)(v3 != 0);
  }
  v10 = *v1 - winrt::impl::guid_v<IImmersiveMonitorNotification>;
  if ( *v1 == winrt::impl::guid_v<IImmersiveMonitorNotification> )
  {
    v10 = v1[1] - 0x70929BEFF3E48C96LL;
  }
  if ( !v10 )
  {
    v3 = *a1;
    v4 = *a1 + 24;
    return v4 & -(__int64)(v3 != 0);
  }
  v11 = *v1 - winrt::impl::guid_v<IPositionerApplicationClosePolicy>;
  if ( *v1 == winrt::impl::guid_v<IPositionerApplicationClosePolicy> )
  {
    v11 = v1[1] + 0x53C6DC8821AD1972LL;
  }
  if ( !v11 )
  {
    v3 = *a1;
    v4 = *a1 + 32;
    return v4 & -(__int64)(v3 != 0);
  }
  return winrt::impl::interface_list<IApplicationViewChangeListener,IInternalFullScreenHandler,IWindowManagementShowMoveSizeEvents,IWindowManagementWindowGroupingEvents>::find<winrt::impl::find_iid_traits<GamingPosturePositioner>>(a1);
}
