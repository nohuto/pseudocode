/*
 * XREFs of ?QueryInterface@?$produce_base@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@6@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@SearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@QEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall winrt::impl::produce_base<winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs,winrt::Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet,void>::QueryInterface(
        __int64 a1,
        struct _GUID *a2,
        void **a3)
{
  return winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs::QueryInterface(
           (winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs *)((a1 - 80) & -(__int64)(a1 != 0)),
           a2,
           a3);
}
