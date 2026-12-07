/*
 * XREFs of ??$get_activation_factory@UIShellViewCoordinatorFactory@Shell@UI@WindowsUdk@winrt@@@winrt@@YA?AUIShellViewCoordinatorFactory@Shell@UI@WindowsUdk@0@AEBUhstring@param@0@@Z
 * Callers:
 *     ??$call@AEAV_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_@@@?$factory_cache_entry@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UIShellViewCoordinatorFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_@@@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v3; // r8
  _QWORD *result; // rax
  signed int v5; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-30h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  v8 = 0LL;
  v6 = 0;
  v7 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v5,
    a2,
    (__int64)&winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>,
    (__int64)&v8);
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5, &v6, v3);
  }
  result = a1;
  *a1 = v8;
  return result;
}
