/*
 * XREFs of ??$find@U?$find_iid_traits@VGamingPosturePositioner@@@impl@winrt@@@?$interface_list@UIApplicationViewChangeListener@@UIInternalFullScreenHandler@@UIWindowManagementShowMoveSizeEvents@@UIWindowManagementWindowGroupingEvents@@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@VGamingPosturePositioner@@@12@@Z
 * Callers:
 *     ??$find@U?$find_iid_traits@VGamingPosturePositioner@@@impl@winrt@@@?$interface_list@UIImmersiveShellComponent@@UIInspectable@Foundation@Windows@winrt@@UIGamingPosturePositioner@@UIBasicPositioner@@UIShellPositionerViewHandoff@@UIImmersiveMonitorNotification@@UIPositionerApplicationClosePolicy@@UIApplicationViewChangeListener@@UIInternalFullScreenHandler@@UIWindowManagementShowMoveSizeEvents@@UIWindowManagementWindowGroupingEvents@@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@VGamingPosturePositioner@@@12@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::interface_list<IApplicationViewChangeListener,IInternalFullScreenHandler,IWindowManagementShowMoveSizeEvents,IWindowManagementWindowGroupingEvents>::find<winrt::impl::find_iid_traits<GamingPosturePositioner>>(
        __int64 *a1)
{
  _QWORD *v1; // rdx
  __int64 v3; // r8
  __int64 result; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx

  v1 = (_QWORD *)a1[1];
  v3 = *v1 - winrt::impl::guid_v<IApplicationViewChangeListener>;
  if ( *v1 == winrt::impl::guid_v<IApplicationViewChangeListener> )
  {
    v3 = v1[1] - 0x5C48281337B642A9LL;
  }
  result = 0LL;
  if ( !v3 )
  {
    v5 = *a1;
    v6 = *a1 + 40;
    return v6 & -(__int64)(v5 != 0);
  }
  v7 = *v1 - winrt::impl::guid_v<IInternalFullScreenHandler>;
  if ( *v1 == winrt::impl::guid_v<IInternalFullScreenHandler> )
  {
    v7 = v1[1] - 0x75D76BE3E41239BCLL;
  }
  if ( !v7 )
  {
    v5 = *a1;
    v6 = *a1 + 48;
    return v6 & -(__int64)(v5 != 0);
  }
  v8 = *v1 - winrt::impl::guid_v<IWindowManagementShowMoveSizeEvents>;
  if ( *v1 == winrt::impl::guid_v<IWindowManagementShowMoveSizeEvents> )
  {
    v8 = v1[1] + 0x43C23E4CCDE3E36FLL;
  }
  if ( !v8 )
  {
    v5 = *a1;
    v6 = *a1 + 56;
    return v6 & -(__int64)(v5 != 0);
  }
  v9 = *v1 - winrt::impl::guid_v<IWindowManagementWindowGroupingEvents>;
  if ( *v1 == winrt::impl::guid_v<IWindowManagementWindowGroupingEvents> )
  {
    v9 = v1[1] + 0x5D5005FAD462B046LL;
  }
  if ( !v9 )
  {
    v5 = *a1;
    v6 = *a1 + 64;
    return v6 & -(__int64)(v5 != 0);
  }
  return result;
}
