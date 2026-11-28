/*
 * XREFs of ??$get_activation_factory@UIShellHostComponentStatics@Shell@UI@WindowsUdk@winrt@@@winrt@@YA?AUIShellHostComponentStatics@Shell@UI@WindowsUdk@0@AEBUhstring@param@0@@Z @ 0x18047C110
 * Callers:
 *     ??$call@AEAV_lambda_902df1eabbff13aab795e165dcb2d127_@@@?$factory_cache_entry@UShellHostComponent@Shell@UI@WindowsUdk@winrt@@UIShellHostComponentStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_902df1eabbff13aab795e165dcb2d127_@@@Z @ 0x18047B84C (--$call@AEAV_lambda_902df1eabbff13aab795e165dcb2d127_@@@-$factory_cache_entry@UShellHostComponen.c)
 *     ??$call@AEAV_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@@?$factory_cache_entry@UShellHostComponent@Shell@UI@WindowsUdk@winrt@@UIShellHostComponentStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@@Z @ 0x18047B984 (--$call@AEAV_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@@-$factory_cache_entry@UShellHostComponen.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x180292714 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics>(
        _QWORD *a1,
        __int64 *a2)
{
  _QWORD *result; // rax
  int v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h] BYREF
  __int128 v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF

  v7 = 0LL;
  v5 = 0;
  v6 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v4,
    a2,
    (__int64)&winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics>,
    (__int64)&v7);
  winrt::check_hresult(&v4, v4, (__int64)&v5);
  result = a1;
  *a1 = v7;
  return result;
}
