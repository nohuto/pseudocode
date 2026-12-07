/*
 * XREFs of ??$try_get_activation_factory@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@winrt@@YA?A_PXZ
 * Callers:
 *     _anonymous_namespace_::TryGetAUMIDFromAppExtensionCatalog
 * Callees:
 *     ??$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@AEBUhstring@param@1@PEAUhresult_error@1@@Z
 */

_QWORD *__fastcall winrt::try_get_activation_factory<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::Windows::Foundation::IActivationFactory>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _DWORD *v5; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v6[4]; // [rsp+28h] [rbp-20h] BYREF
  const wchar_t *v7; // [rsp+38h] [rbp-10h]

  if ( aWindowsudkAppl_0[54] )
  {
    abort();
  }
  v6[0] = 1;
  v7 = L"WindowsUdk.ApplicationModel.AppExtensions.AppExtension";
  v6[1] = 54;
  v5 = v6;
  winrt::impl::try_get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(a1, (__int64 *)&v5, a3);
  return a1;
}
