/*
 * XREFs of ??R_lambda_1_@?1??Create@ApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@SA@AEBUApplication@3456@@Z@QEBA@AEBUIApplicationResourceResolverStatics@3456@@Z @ 0x1801E3D2C
 * Callers:
 *     ?Create@ApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@SA@AEBUApplication@2345@@Z @ 0x1801E3CB8 (-Create@ApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@SA@AEBUApplication@2.c)
 *     ??$call@AEAV_lambda_1_@?1??Create@ApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@SA@AEBUApplication@4567@@Z@@?$factory_cache_entry@UApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@UIApplicationResourceResolverStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??Create@ApplicationResourceResolver@StateRepository@Internal@Windows@2@SA@AEBUApplication@6782@@Z@@Z @ 0x18031D758 (--$call@AEAV_lambda_1_@-1--Create@ApplicationResourceResolver@StateRepository@Internal@Windows@w.c)
 * Callees:
 *     ?Create@?$consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUApplication@StateRepository@Internal@Windows@3@@Z @ 0x1800CFB18 (-Create@-$consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics@UIApplica.c)
 */

_QWORD *__fastcall `winrt::Windows::Internal::StateRepository::ApplicationResourceResolver::Create'::`2'::_lambda_1_::operator()(
        __int64 **a1,
        _QWORD *a2,
        __int64 **a3)
{
  winrt::impl::consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics<winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>::Create(
    a3,
    a2,
    *a1);
  return a2;
}
