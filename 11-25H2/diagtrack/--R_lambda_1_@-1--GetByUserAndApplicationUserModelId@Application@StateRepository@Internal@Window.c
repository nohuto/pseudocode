/*
 * XREFs of ??R_lambda_1_@?1??GetByUserAndApplicationUserModelId@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@3456@AEBUhstring@param@6@@Z@QEBA@AEBUIApplicationStatics@3456@@Z @ 0x18017F26C
 * Callers:
 *     ??$call@AEAV_lambda_1_@?1??GetByUserAndApplicationUserModelId@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@4567@AEBUhstring@param@7@@Z@@?$factory_cache_entry@UApplication@StateRepository@Internal@Windows@winrt@@UIApplicationStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??GetByUserAndApplicationUserModelId@Application@StateRepository@Internal@Windows@2@SA@AEBUUser@6782@AEBUhstring@param@2@@Z@@Z @ 0x1802FD6F0 (--$call@AEAV_lambda_1_@-1--GetByUserAndApplicationUserModelId@Application@StateRepository@Intern.c)
 * Callees:
 *     ?GetByUserAndApplicationUserModelId@?$consume_Windows_Internal_StateRepository_IApplicationStatics@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUUser@StateRepository@Internal@Windows@3@AEBUhstring@param@3@@Z @ 0x18017F298 (-GetByUserAndApplicationUserModelId@-$consume_Windows_Internal_StateRepository_IApplicationStati.c)
 */

__int64 __fastcall `winrt::Windows::Internal::StateRepository::Application::GetByUserAndApplicationUserModelId'::`2'::_lambda_1_::operator()(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  winrt::impl::consume_Windows_Internal_StateRepository_IApplicationStatics<winrt::Windows::Internal::StateRepository::IApplicationStatics>::GetByUserAndApplicationUserModelId(
    a3,
    a2,
    *a1,
    a1[1]);
  return a2;
}
