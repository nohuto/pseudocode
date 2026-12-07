/*
 * XREFs of ?MarshalObjectToPropertySet@?$produce@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@6@@impl@winrt@@UEAAHPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MarshalObjectToPropertySet@SearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@QEAAXAEBUPropertySet@Collections@Foundation@Windows@6@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs,winrt::Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>::MarshalObjectToPropertySet(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs::MarshalObjectToPropertySet(
    (winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs *)((a1 - 80) & -(__int64)(a1 != 0)),
    (const struct winrt::Windows::Foundation::Collections::PropertySet *)&v3);
  return 0LL;
}
