/*
 * XREFs of ?find_interface@?$implements@VTouchGestureComponent@@Uimmersive_shell_component@winrt@@UIGlobalRudeWindowNotifications@@UIInputHostLayoutChanges@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@U?$find_iid_traits@VTouchGestureComponent@@@impl@winrt@@@?$interface_list@UIImmersiveShellComponent@@UIInspectable@Foundation@Windows@winrt@@UIGlobalRudeWindowNotifications@@UIInputHostLayoutChanges@@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@VTouchGestureComponent@@@12@@Z
 */

__int64 __fastcall winrt::implements<TouchGestureComponent,winrt::immersive_shell_component,IGlobalRudeWindowNotifications,IInputHostLayoutChanges>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  bool v3; // zf
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v7; // rax
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1 - 48;
  v4 = *a2 - winrt::impl::guid_v<IObjectWithSite>;
  v3 = *a2 == winrt::impl::guid_v<IObjectWithSite>;
  v9[0] = v2;
  v9[1] = a2;
  if ( v3 )
  {
    v4 = a2[1] - 0x52733D00AA0029A2LL;
  }
  if ( v4 )
  {
    v7 = *a2 - *(_QWORD *)&winrt::impl::guid_v<IServiceProvider>.Data1;
    if ( *a2 == *(_QWORD *)&winrt::impl::guid_v<IServiceProvider>.Data1 )
    {
      v7 = a2[1] - *(_QWORD *)winrt::impl::guid_v<IServiceProvider>.Data4;
    }
    if ( v7 )
    {
      return winrt::impl::interface_list<IImmersiveShellComponent,winrt::Windows::Foundation::IInspectable,IGlobalRudeWindowNotifications,IInputHostLayoutChanges>::find<winrt::impl::find_iid_traits<TouchGestureComponent>>(v9);
    }
    v5 = v2 + 24;
  }
  else
  {
    v5 = v2 + 16;
  }
  return v5 & -(__int64)(v2 != 0);
}
