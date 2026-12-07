/*
 * XREFs of ??R_lambda_a12e806a0fd69726e8b76ba9540bf820_@@QEBA@AEBUIAppExtensionStatics@StateRepository@Internal@Windows@winrt@@@Z
 * Callers:
 *     ??$call@AEAV_lambda_a12e806a0fd69726e8b76ba9540bf820_@@@?$factory_cache_entry@UAppExtension@StateRepository@Internal@Windows@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_a12e806a0fd69726e8b76ba9540bf820_@@@Z
 *     ?FindByUserOrDefaultAccountAndName@AppExtension@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@AEBUhstring@param@5@@Z
 * Callees:
 *     ?FindByUserOrDefaultAccountAndName@?$consume_Windows_Internal_StateRepository_IAppExtensionStatics@UIAppExtensionStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUUser@StateRepository@Internal@Windows@3@AEBUhstring@param@3@@Z
 */

_QWORD *__fastcall _lambda_a12e806a0fd69726e8b76ba9540bf820_::operator()(__int64 **a1, _QWORD *a2, __int64 **a3)
{
  winrt::impl::consume_Windows_Internal_StateRepository_IAppExtensionStatics<winrt::Windows::Internal::StateRepository::IAppExtensionStatics>::FindByUserOrDefaultAccountAndName(
    a3,
    a2,
    *a1,
    a1[1]);
  return a2;
}
