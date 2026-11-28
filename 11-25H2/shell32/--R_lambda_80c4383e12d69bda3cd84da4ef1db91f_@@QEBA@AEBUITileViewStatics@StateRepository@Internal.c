/*
 * XREFs of ??R_lambda_80c4383e12d69bda3cd84da4ef1db91f_@@QEBA@AEBUITileViewStatics@StateRepository@Internal@Windows@winrt@@@Z @ 0x1804B394C
 * Callers:
 *     ??$call@AEAV_lambda_80c4383e12d69bda3cd84da4ef1db91f_@@@?$factory_cache_entry@UTileView@StateRepository@Internal@Windows@winrt@@UITileViewStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_80c4383e12d69bda3cd84da4ef1db91f_@@@Z @ 0x1804B2C78 (--$call@AEAV_lambda_80c4383e12d69bda3cd84da4ef1db91f_@@@-$factory_cache_entry@UTileView@StateRep.c)
 *     ?FindByUserAndGTChangeIdAndTileViewQueryFilter@TileView@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@_JAEBUTileViewQueryFilter@2345@@Z @ 0x1804B5374 (-FindByUserAndGTChangeIdAndTileViewQueryFilter@TileView@StateRepository@Internal@Windows@winrt@@.c)
 * Callees:
 *     ?FindByUserAndGTChangeIdAndTileViewQueryFilter@?$consume_Windows_Internal_StateRepository_ITileViewStatics@UITileViewStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUUser@StateRepository@Internal@Windows@3@_JAEBUTileViewQueryFilter@5673@@Z @ 0x1804B52D8 (-FindByUserAndGTChangeIdAndTileViewQueryFilter@-$consume_Windows_Internal_StateRepository_ITileV.c)
 */

__int64 __fastcall _lambda_80c4383e12d69bda3cd84da4ef1db91f_::operator()(__int64 a1, __int64 a2, int a3)
{
  winrt::impl::consume_Windows_Internal_StateRepository_ITileViewStatics<winrt::Windows::Internal::StateRepository::ITileViewStatics>::FindByUserAndGTChangeIdAndTileViewQueryFilter(
    a3,
    a2,
    *(_QWORD *)a1,
    **(_QWORD **)(a1 + 8),
    *(_QWORD *)(a1 + 16));
  return a2;
}
