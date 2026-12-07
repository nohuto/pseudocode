/*
 * XREFs of ??R_lambda_80c4383e12d69bda3cd84da4ef1db91f_@@QEBA@AEBUITileViewStatics@StateRepository@Internal@Windows@winrt@@@Z
 * Callers:
 *     ??$call@AEAV_lambda_80c4383e12d69bda3cd84da4ef1db91f_@@@?$factory_cache_entry@UTileView@StateRepository@Internal@Windows@winrt@@UITileViewStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_80c4383e12d69bda3cd84da4ef1db91f_@@@Z
 *     ?FindByUserAndGTChangeIdAndTileViewQueryFilter@TileView@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@_JAEBUTileViewQueryFilter@2345@@Z
 * Callees:
 *     ?FindByUserAndGTChangeIdAndTileViewQueryFilter@?$consume_Windows_Internal_StateRepository_ITileViewStatics@UITileViewStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUUser@StateRepository@Internal@Windows@3@_JAEBUTileViewQueryFilter@5673@@Z
 */

_QWORD *__fastcall _lambda_80c4383e12d69bda3cd84da4ef1db91f_::operator()(__int64 **a1, _QWORD *a2, __int64 *a3)
{
  winrt::impl::consume_Windows_Internal_StateRepository_ITileViewStatics<winrt::Windows::Internal::StateRepository::ITileViewStatics>::FindByUserAndGTChangeIdAndTileViewQueryFilter(
    a3,
    a2,
    *a1,
    *a1[1],
    a1[2]);
  return a2;
}
