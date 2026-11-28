/*
 * XREFs of ??R_lambda_1_@?1??GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@3456@AEBUhstring@param@6@@Z@QEBA@AEBUIPackageStatics@3456@@Z @ 0x180300894
 * Callers:
 *     ??$call@AEAV_lambda_1_@?1??GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@4567@AEBUhstring@param@7@@Z@@?$factory_cache_entry@UPackage@StateRepository@Internal@Windows@winrt@@UIPackageStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@2@SA@AEBUUser@6782@AEBUhstring@param@2@@Z@@Z @ 0x1802FD808 (--$call@AEAV_lambda_1_@-1--GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@.c)
 *     ?GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@AEBUhstring@param@5@@Z @ 0x180306828 (-GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@AE.c)
 * Callees:
 *     ?GetByUserAndPackageFullName@?$consume_Windows_Internal_StateRepository_IPackageStatics@UIPackageStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUUser@StateRepository@Internal@Windows@3@AEBUhstring@param@3@@Z @ 0x1803067B8 (-GetByUserAndPackageFullName@-$consume_Windows_Internal_StateRepository_IPackageStatics@UIPackag.c)
 */

__int64 __fastcall `winrt::Windows::Internal::StateRepository::Package::GetByUserAndPackageFullName'::`2'::_lambda_1_::operator()(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  winrt::impl::consume_Windows_Internal_StateRepository_IPackageStatics<winrt::Windows::Internal::StateRepository::IPackageStatics>::GetByUserAndPackageFullName(
    a3,
    a2,
    *a1,
    a1[1]);
  return a2;
}
