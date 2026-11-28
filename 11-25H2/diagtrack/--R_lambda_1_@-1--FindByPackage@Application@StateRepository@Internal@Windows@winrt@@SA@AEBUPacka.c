/*
 * XREFs of ??R_lambda_1_@?1??FindByPackage@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUPackage@3456@@Z@QEBA@AEBUIApplicationStatics@3456@@Z @ 0x18030086C
 * Callers:
 *     ??$call@AEAV_lambda_1_@?1??FindByPackage@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUPackage@4567@@Z@@?$factory_cache_entry@UApplication@StateRepository@Internal@Windows@winrt@@UIApplicationStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??FindByPackage@Application@StateRepository@Internal@Windows@2@SA@AEBUPackage@6782@@Z@@Z @ 0x1802FD5D8 (--$call@AEAV_lambda_1_@-1--FindByPackage@Application@StateRepository@Internal@Windows@winrt@@SA@.c)
 *     ?FindByPackage@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUPackage@2345@@Z @ 0x1803066C0 (-FindByPackage@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUPackage@2345@@Z.c)
 * Callees:
 *     ?FindByPackage@?$consume_Windows_Internal_StateRepository_IApplicationStatics@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUPackage@StateRepository@Internal@Windows@3@@Z @ 0x180306658 (-FindByPackage@-$consume_Windows_Internal_StateRepository_IApplicationStatics@UIApplicationStati.c)
 */

__int64 __fastcall `winrt::Windows::Internal::StateRepository::Application::FindByPackage'::`2'::_lambda_1_::operator()(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  winrt::impl::consume_Windows_Internal_StateRepository_IApplicationStatics<winrt::Windows::Internal::StateRepository::IApplicationStatics>::FindByPackage(
    a3,
    a2,
    *a1);
  return a2;
}
