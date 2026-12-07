/*
 * XREFs of ?FindByUserAndGTChangeIdAndTileViewQueryFilter@TileView@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@_JAEBUTileViewQueryFilter@2345@@Z
 * Callers:
 *     ?FindAllStateRepositoryTileChanges@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z
 *     ?UpdateTileGuid@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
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
  __int64 *v6[4]; // [rsp+28h] [rbp-20h] BYREF
  const struct winrt::Windows::Internal::StateRepository::TileViewQueryFilter *v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = a3;
  v6[0] = a2;
  v6[1] = (__int64 *)&v7;
  v6[2] = a4;
  _InterlockedIncrement64(&qword_18095E2C8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::TileView,winrt::Windows::Internal::StateRepository::ITileViewStatics> )
  {
    _lambda_80c4383e12d69bda3cd84da4ef1db91f_::operator()(
      v6,
      a1,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::TileView,winrt::Windows::Internal::StateRepository::ITileViewStatics>);
    _InterlockedDecrement64(&qword_18095E2C8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18095E2C8);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::TileView,winrt::Windows::Internal::StateRepository::ITileViewStatics>::call<_lambda_80c4383e12d69bda3cd84da4ef1db91f_ &>(
      (__int64)a1,
      a1,
      v6);
  }
  return a1;
}
