/*
 * XREFs of ?GetTrustLevel@?$produce_base@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@6@X@impl@winrt@@UEAAHPEAW4TrustLevel@Foundation@Windows@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NonDelegatingGetTrustLevel@?$root_implements@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@UIActivationFactory@Foundation@56@UIRemoteSystemDataModelStatics@3456@Ustatic_lifetime@6@@impl@winrt@@IEAAHPEAW4TrustLevel@Foundation@Windows@3@@Z
 */

__int64 __fastcall winrt::impl::produce_base<winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs,winrt::Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet,void>::GetTrustLevel(
        __int64 a1,
        _DWORD *a2)
{
  return winrt::impl::root_implements<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel,winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::Shell::IRemoteSystemDataModelStatics,winrt::static_lifetime>::NonDelegatingGetTrustLevel(
           (a1 - 80) & -(__int64)(a1 != 0),
           a2);
}
