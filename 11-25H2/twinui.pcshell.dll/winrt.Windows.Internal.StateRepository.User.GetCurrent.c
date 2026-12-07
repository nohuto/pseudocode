/*
 * XREFs of ?GetCurrent@User@StateRepository@Internal@Windows@winrt@@SA@XZ
 * Callers:
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z
 *     ?subscribe_to_services@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 *     ?UpdateTileGuid@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ??$call@P6A?AUUser@StateRepository@Internal@Windows@winrt@@AEBUIUserStatics@2345@@Z@?$factory_cache_entry@UUser@StateRepository@Internal@Windows@winrt@@UIUserStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUUser@StateRepository@Internal@Windows@2@AEBUIUserStatics@4562@@Z@Z
 *     ??R_lambda_04e324ccfecb298b0cf65fc130ca5389_@@QEBA@AEBUIUserStatics@StateRepository@Internal@Windows@winrt@@@Z
 */

_QWORD *__fastcall winrt::Windows::Internal::StateRepository::User::GetCurrent(_QWORD *a1)
{
  __int64 (__fastcall *v3)(const struct winrt::Windows::Internal::StateRepository::IUserStatics *); // [rsp+48h] [rbp+10h] BYREF

  _InterlockedIncrement64(&qword_18095E2A8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::User,winrt::Windows::Internal::StateRepository::IUserStatics> )
  {
    _lambda_04e324ccfecb298b0cf65fc130ca5389_::operator()(
      (__int64)a1,
      a1,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::User,winrt::Windows::Internal::StateRepository::IUserStatics>);
    _InterlockedDecrement64(&qword_18095E2A8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18095E2A8);
    v3 = _lambda_04e324ccfecb298b0cf65fc130ca5389_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::User,winrt::Windows::Internal::StateRepository::IUserStatics>::call<winrt::Windows::Internal::StateRepository::User (*)(winrt::Windows::Internal::StateRepository::IUserStatics const &)>(
      (__int64)a1,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return a1;
}
