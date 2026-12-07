/*
 * XREFs of ??$find@U?$find_iid_traits@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@@?$interface_list@UIActivatedEventArgsWithUser@Activation@ApplicationModel@Windows@winrt@@UIPrelaunchActivatedEventArgs@2345@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@45@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@@12@@Z
 * Callers:
 *     ??$find@U?$find_iid_traits@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@@?$interface_list@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@winrt@@UILaunchActivatedEventArgs2@2345@UIActivatedEventArgsWithUser@2345@UIPrelaunchActivatedEventArgs@2345@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@45@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@@12@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::interface_list<winrt::Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser,winrt::Windows::ApplicationModel::Activation::IPrelaunchActivatedEventArgs,winrt::Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>::find<winrt::impl::find_iid_traits<winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs>>(
        __int64 *a1)
{
  _QWORD *v1; // r8
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx

  v1 = (_QWORD *)a1[1];
  v3 = *v1 - winrt::impl::guid_v<winrt::Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser>;
  if ( *v1 == winrt::impl::guid_v<winrt::Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser> )
  {
    v3 = v1[1] + 0x73A3511737500080LL;
  }
  result = 0LL;
  if ( !v3 )
  {
    v5 = *a1;
    v6 = *a1 + 64;
    return v6 & -(__int64)(v5 != 0);
  }
  v7 = *v1 - winrt::impl::guid_v<winrt::Windows::ApplicationModel::Activation::IPrelaunchActivatedEventArgs>;
  if ( *v1 == winrt::impl::guid_v<winrt::Windows::ApplicationModel::Activation::IPrelaunchActivatedEventArgs> )
  {
    v7 = v1[1] - 0x74AA6E8222CF46B0LL;
  }
  if ( !v7 )
  {
    v5 = *a1;
    v6 = *a1 + 72;
    return v6 & -(__int64)(v5 != 0);
  }
  v8 = *v1 - winrt::impl::guid_v<winrt::Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>;
  if ( *v1 == winrt::impl::guid_v<winrt::Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet> )
  {
    v8 = v1[1] - 0xC1B18242E8FBD85LL;
  }
  if ( !v8 )
  {
    v5 = *a1;
    v6 = *a1 + 80;
    return v6 & -(__int64)(v5 != 0);
  }
  return result;
}
