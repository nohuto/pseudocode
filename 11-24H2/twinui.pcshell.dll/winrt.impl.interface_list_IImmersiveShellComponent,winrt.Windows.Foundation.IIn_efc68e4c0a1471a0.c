/*
 * XREFs of ??$find@U?$find_iid_traits@VTouchGestureComponent@@@impl@winrt@@@?$interface_list@UIImmersiveShellComponent@@UIInspectable@Foundation@Windows@winrt@@UIGlobalRudeWindowNotifications@@UIInputHostLayoutChanges@@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@VTouchGestureComponent@@@12@@Z
 * Callers:
 *     ?find_interface@?$implements@VTouchGestureComponent@@Uimmersive_shell_component@winrt@@UIGlobalRudeWindowNotifications@@UIInputHostLayoutChanges@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::interface_list<IImmersiveShellComponent,winrt::Windows::Foundation::IInspectable,IGlobalRudeWindowNotifications,IInputHostLayoutChanges>::find<winrt::impl::find_iid_traits<TouchGestureComponent>>(
        _QWORD *a1)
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
  v3 = *v1 - winrt::impl::guid_v<IImmersiveShellComponent>;
  if ( *v1 == winrt::impl::guid_v<IImmersiveShellComponent> )
  {
    v3 = v1[1] + 0x3BA05710A3855A7ELL;
  }
  result = 0LL;
  if ( !v3 )
  {
    v5 = *a1;
    v6 = *a1 + 32LL;
    return v6 & -(__int64)(v5 != 0);
  }
  v7 = *v1 - winrt::impl::guid_v<IInspectable>;
  if ( *v1 == winrt::impl::guid_v<IInspectable> )
  {
    v7 = v1[1] + 0x6FE1EF9A5528A564LL;
  }
  if ( !v7 )
  {
    v5 = *a1;
    v6 = *a1 + 40LL;
    return v6 & -(__int64)(v5 != 0);
  }
  v8 = *v1 - winrt::impl::guid_v<IGlobalRudeWindowNotifications>;
  if ( *v1 == winrt::impl::guid_v<IGlobalRudeWindowNotifications> )
  {
    v8 = v1[1] - 0x135410746D0B4E84LL;
  }
  if ( !v8 )
  {
    return *a1;
  }
  v9 = *v1 - winrt::impl::guid_v<IInputHostLayoutChanges>;
  if ( *v1 == winrt::impl::guid_v<IInputHostLayoutChanges> )
  {
    v9 = v1[1] + 0x71E32353C18F4162LL;
  }
  if ( !v9 )
  {
    v5 = *a1;
    v6 = *a1 + 8LL;
    return v6 & -(__int64)(v5 != 0);
  }
  return result;
}
