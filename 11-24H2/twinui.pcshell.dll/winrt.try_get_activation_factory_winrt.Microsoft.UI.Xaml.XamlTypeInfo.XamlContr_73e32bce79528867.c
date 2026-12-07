/*
 * XREFs of ??$try_get_activation_factory@UXamlControlsXamlMetaDataProvider@XamlTypeInfo@Xaml@UI@Microsoft@winrt@@UIActivationFactory@Foundation@Windows@6@@winrt@@YA?A_PXZ
 * Callers:
 *     ?LoadMetadata@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ??$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@AEBUhstring@param@1@PEAUhresult_error@1@@Z
 */

_QWORD *__fastcall winrt::try_get_activation_factory<winrt::Microsoft::UI::Xaml::XamlTypeInfo::XamlControlsXamlMetaDataProvider,winrt::Windows::Foundation::IActivationFactory>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _DWORD *v5; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v6[4]; // [rsp+28h] [rbp-20h] BYREF
  const wchar_t *v7; // [rsp+38h] [rbp-10h]

  v6[0] = 1;
  v6[1] = 63;
  v7 = L"Microsoft.UI.Xaml.XamlTypeInfo.XamlControlsXamlMetaDataProvider";
  v5 = v6;
  winrt::impl::try_get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(a1, (__int64 *)&v5, a3);
  return a1;
}
