/*
 * XREFs of ??0TileViewQueryFilter@StateRepository@Internal@Windows@winrt@@QEAA@XZ @ 0x1804B32F0
 * Callers:
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x1804B6984 (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z.c)
 * Callees:
 *     ??$ActivateInstance@UTileViewQueryFilter@StateRepository@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUTileViewQueryFilter@StateRepository@Internal@23@XZ @ 0x1804B2A44 (--$ActivateInstance@UTileViewQueryFilter@StateRepository@Internal@Windows@winrt@@@IActivationFac.c)
 *     ??$call@P6A?AUTileViewQueryFilter@StateRepository@Internal@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@?$factory_cache_entry@UTileViewQueryFilter@StateRepository@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?A_P$$QEAP6A?AUTileViewQueryFilter@StateRepository@Internal@Windows@2@AEBUIActivationFactory@Foundation@62@@Z@Z @ 0x1804B2DE0 (--$call@P6A-AUTileViewQueryFilter@StateRepository@Internal@Windows@winrt@@AEBUIActivationFactory.c)
 */

struct IUnknown *__fastcall winrt::Windows::Internal::StateRepository::TileViewQueryFilter::TileViewQueryFilter(
        struct IUnknown *this)
{
  const struct winrt::Windows::Foundation::IActivationFactory *(__fastcall *v3)(const struct winrt::Windows::Foundation::IActivationFactory *, __int64); // [rsp+38h] [rbp+10h] BYREF

  _InterlockedIncrement64(&qword_180763BF8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::TileViewQueryFilter,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Internal::StateRepository::TileViewQueryFilter>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::TileViewQueryFilter,winrt::Windows::Foundation::IActivationFactory>,
      this);
    _InterlockedDecrement64(&qword_180763BF8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180763BF8);
    v3 = _lambda_2ba5464c37dfe851bd1fbf2fa059317c_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::TileViewQueryFilter,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::Internal::StateRepository::TileViewQueryFilter (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      (__int64)this,
      (__int64)this,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return this;
}
