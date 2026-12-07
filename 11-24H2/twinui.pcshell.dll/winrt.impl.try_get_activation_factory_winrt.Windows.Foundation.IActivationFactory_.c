/*
 * XREFs of ??$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@AEBUhstring@param@1@PEAUhresult_error@1@@Z
 * Callers:
 *     ??$try_get_activation_factory@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@winrt@@YA?A_PXZ
 *     ??$try_get_activation_factory@UXamlControlsXamlMetaDataProvider@XamlTypeInfo@Xaml@UI@Microsoft@winrt@@UIActivationFactory@Foundation@Windows@6@@winrt@@YA?A_PXZ
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$00@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??1hresult_error@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::try_get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v4; // r8
  unsigned int v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+28h] [rbp-30h]
  OLECHAR *v8[4]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  v10 = a3;
  v9 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<1>(
    &v10,
    a2,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Foundation::IActivationFactory>,
    &v9);
  if ( (int)v10 < 0 )
  {
    v6 = 0;
    v7 = 0LL;
    winrt::hresult_error::hresult_error((__int64)v8, v10, v4, &v6);
    winrt::hresult_error::~hresult_error(v8);
  }
  *a1 = v9;
  return a1;
}
