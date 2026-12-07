/*
 * XREFs of ?QueryInterface@?$produce_base@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@UIInitializeActivatedEventArgs@Activation@ApplicationModel@Windows@6@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@SearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@QEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall winrt::impl::produce_base<winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs,winrt::Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs,void>::QueryInterface(
        __int64 a1,
        struct _GUID *a2,
        void **a3)
{
  return winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs::QueryInterface(
           (winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs *)((a1 - 40) & -(__int64)(a1 != 0)),
           a2,
           a3);
}
