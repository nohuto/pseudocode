/*
 * XREFs of ?FindByUserAndGTChangeIdAndTileViewQueryFilter@TileView@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@_JAEBUTileViewQueryFilter@2345@@Z @ 0x1804B5374
 * Callers:
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x1804B6984 (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z.c)
 * Callees:
 *     ??$call@AEAV_lambda_80c4383e12d69bda3cd84da4ef1db91f_@@@?$factory_cache_entry@UTileView@StateRepository@Internal@Windows@winrt@@UITileViewStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_80c4383e12d69bda3cd84da4ef1db91f_@@@Z @ 0x1804B2C78 (--$call@AEAV_lambda_80c4383e12d69bda3cd84da4ef1db91f_@@@-$factory_cache_entry@UTileView@StateRep.c)
 *     ??R_lambda_80c4383e12d69bda3cd84da4ef1db91f_@@QEBA@AEBUITileViewStatics@StateRepository@Internal@Windows@winrt@@@Z @ 0x1804B394C (--R_lambda_80c4383e12d69bda3cd84da4ef1db91f_@@QEBA@AEBUITileViewStatics@StateRepository@Internal.c)
 */

// Hidden C++ exception states: #wind=1
const struct winrt::Windows::Internal::StateRepository::User *__fastcall winrt::Windows::Internal::StateRepository::TileView::FindByUserAndGTChangeIdAndTileViewQueryFilter(
        const struct winrt::Windows::Internal::StateRepository::User *a1,
        __int64 a2,
        const struct winrt::Windows::Internal::StateRepository::TileViewQueryFilter *a3,
        __int64 a4)
{
  _QWORD v6[3]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+48h] [rbp-10h] BYREF

  v7 = 0LL;
  v6[0] = a2;
  v6[1] = &v7;
  v6[2] = a4;
  _InterlockedIncrement64(&qword_180763BB8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::TileView,winrt::Windows::Internal::StateRepository::ITileViewStatics> )
  {
    _lambda_80c4383e12d69bda3cd84da4ef1db91f_::operator()(
      (__int64)v6,
      (__int64)a1,
      (int)&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::TileView,winrt::Windows::Internal::StateRepository::ITileViewStatics>);
    _InterlockedDecrement64(&qword_180763BB8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180763BB8);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::TileView,winrt::Windows::Internal::StateRepository::ITileViewStatics>::call<_lambda_80c4383e12d69bda3cd84da4ef1db91f_ &>(
      0LL,
      (__int64)a1,
      (__int64)v6);
  }
  return a1;
}
