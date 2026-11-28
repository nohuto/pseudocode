/*
 * XREFs of ??$get_activation_factory@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@winrt@@YA?AUIApplicationStatics@StateRepository@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x18031E198
 * Callers:
 *     ??$call@AEAV_lambda_1_@?1??FindByPackage@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUPackage@4567@@Z@@?$factory_cache_entry@UApplication@StateRepository@Internal@Windows@winrt@@UIApplicationStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??FindByPackage@Application@StateRepository@Internal@Windows@2@SA@AEBUPackage@6782@@Z@@Z @ 0x18031D88C (--$call@AEAV_lambda_1_@-1--FindByPackage@Application@StateRepository@Internal@Windows@winrt@@SA@.c)
 *     ??$call@AEAV_lambda_1_@?1??GetByUserAndApplicationUserModelId@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@4567@AEBUhstring@param@7@@Z@@?$factory_cache_entry@UApplication@StateRepository@Internal@Windows@winrt@@UIApplicationStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??GetByUserAndApplicationUserModelId@Application@StateRepository@Internal@Windows@2@SA@AEBUUser@6782@AEBUhstring@param@2@@Z@@Z @ 0x18031D9C0 (--$call@AEAV_lambda_1_@-1--GetByUserAndApplicationUserModelId@Application@StateRepository@Intern.c)
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x18019F8D4 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18023A878 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Internal::StateRepository::IApplicationStatics>(
        _QWORD *a1,
        __int64 *a2)
{
  unsigned int v4; // [rsp+28h] [rbp-20h] BYREF
  __int128 v5; // [rsp+30h] [rbp-18h]
  _QWORD *v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v6 = a1;
  v7 = 0LL;
  v4 = 0;
  v5 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v6,
    a2,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::StateRepository::IApplicationStatics>,
    (__int64)&v7);
  winrt::check_hresult((signed int *)&v6, (signed int)v6, &v4);
  *a1 = v7;
  return a1;
}
