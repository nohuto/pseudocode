/*
 * XREFs of ?find_interface@?$implements@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@U13456@Uimmersive_shell_component@6@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@U?$find_iid_traits@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@@?$interface_list@UIObjectWithSite@@UIServiceProvider@@UIImmersiveShellComponent@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@12@@Z
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::implementation::AppBackupListener,winrt::Windows::Internal::Shell::AppBackupListener,winrt::immersive_shell_component>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  bool v3; // zf
  __int64 v4; // rax
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1 - 32;
  v4 = *a2 - winrt::impl::guid_v<winrt::Windows::Internal::Shell::IAppBackupListener>;
  v3 = *a2 == winrt::impl::guid_v<winrt::Windows::Internal::Shell::IAppBackupListener>;
  v7[0] = v2;
  v7[1] = (__int64)a2;
  if ( v3 )
  {
    v4 = a2[1] - 0x55410AEF01732E9DLL;
  }
  if ( v4 )
  {
    return winrt::impl::interface_list<IObjectWithSite,IServiceProvider,IImmersiveShellComponent,winrt::Windows::Foundation::IInspectable>::find<winrt::impl::find_iid_traits<winrt::Windows::Internal::Shell::implementation::AppBackupListener>>(v7);
  }
  else
  {
    return (v2 + 88) & -(__int64)(v2 != 0);
  }
}
