/*
 * XREFs of ?FindByUserAndGTChangeIdAndTileViewQueryFilter@TileView@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@_JAEBUTileViewQueryFilter@2345@@Z
 * Callers:
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z
 * Callees:
 *     ??$call@AEAV_lambda_80c4383e12d69bda3cd84da4ef1db91f_@@@?$factory_cache_entry@UTileView@StateRepository@Internal@Windows@winrt@@UITileViewStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_80c4383e12d69bda3cd84da4ef1db91f_@@@Z
 *     ??R_lambda_80c4383e12d69bda3cd84da4ef1db91f_@@QEBA@AEBUITileViewStatics@StateRepository@Internal@Windows@winrt@@@Z
 */

// Hidden C++ exception states: #wind=1
const struct winrt::Windows::Internal::StateRepository::User *__fastcall winrt::Windows::Internal::StateRepository::TileView::FindByUserAndGTChangeIdAndTileViewQueryFilter(
        const struct winrt::Windows::Internal::StateRepository::User *a1,
        __int64 *a2,
        const struct winrt::Windows::Internal::StateRepository::TileViewQueryFilter *a3,
        __int64 *a4)
{
  __int64 *v6[3]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+48h] [rbp-10h] BYREF

  v7 = 0LL;
  v6[0] = a2;
  v6[1] = &v7;
  v6[2] = a4;
  _InterlockedIncrement64(&qword_180763BB8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::TileView,winrt::Windows::Internal::StateRepository::ITileViewStatics> )
  {
    _lambda_80c4383e12d69bda3cd84da4ef1db91f_::operator()(
      v6,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::TileView,winrt::Windows::Internal::StateRepository::ITileViewStatics>);
    _InterlockedDecrement64(&qword_180763BB8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180763BB8);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::TileView,winrt::Windows::Internal::StateRepository::ITileViewStatics>::call<_lambda_80c4383e12d69bda3cd84da4ef1db91f_ &>(
      0LL,
      a1,
      v6);
  }
  return a1;
}
