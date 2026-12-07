/*
 * XREFs of ?GetXamlType@?$produce@UXamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlMetadataProvider@Markup@Xaml@UI@Microsoft@8@@impl@winrt@@UEAAHUstruct_Windows_UI_Xaml_Interop_TypeName@23@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetXamlType@XamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AUIXamlType@Markup@Xaml@UI@Microsoft@8@AEBUTypeName@Interop@Xaml@UI@78@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK,winrt::Microsoft::UI::Xaml::Markup::IXamlMetadataProvider>::GetXamlType(
        __int64 a1,
        __int128 *a2,
        __int64 *a3)
{
  __int64 v4; // rcx
  __int64 *XamlType; // rax
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = (a1 - 32) & -(__int64)(a1 != 0);
  try
  {
    XamlType = winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK::GetXamlType(
                 v4,
                 v8,
                 a2);
    v6 = *XamlType;
    *XamlType = 0LL;
    *a3 = v6;
    if ( v8[0] )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v8);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(v8);
  }
  return result;
}
