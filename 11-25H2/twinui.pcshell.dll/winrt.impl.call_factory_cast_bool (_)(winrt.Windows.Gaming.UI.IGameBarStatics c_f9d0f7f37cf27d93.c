/*
 * XREFs of ??$call_factory_cast@P6A_NAEBUIGameBarStatics@UI@Gaming@Windows@winrt@@@ZUGameBar@2345@U12345@V_lambda_c5531eb30e442e1349f82459eb3a7316_@@@impl@winrt@@YA?A_P$$QEAV_lambda_c5531eb30e442e1349f82459eb3a7316_@@@Z
 * Callers:
 *     ?CanShowControlCenterSwitcher@InputSwitchingManager@implementation@Shell@Internal@Windows@winrt@@QEAA_NXZ
 * Callees:
 *     ??$call@P6A_NAEBUIGameBarStatics@UI@Gaming@Windows@winrt@@@Z@?$factory_cache_entry@UGameBar@UI@Gaming@Windows@winrt@@UIGameBarStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A_NAEBUIGameBarStatics@UI@Gaming@Windows@2@@Z@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char winrt::impl::call_factory_cast<bool (*)(winrt::Windows::Gaming::UI::IGameBarStatics const &),winrt::Windows::Gaming::UI::GameBar,winrt::Windows::Gaming::UI::IGameBarStatics,_lambda_c5531eb30e442e1349f82459eb3a7316_>()
{
  signed int v0; // eax
  unsigned int v2; // [rsp+20h] [rbp-28h] BYREF
  __int128 v3; // [rsp+28h] [rbp-20h]
  char (__fastcall *v4)(const struct winrt::Windows::Gaming::UI::IGameBarStatics *); // [rsp+58h] [rbp+10h] BYREF
  signed int v5; // [rsp+68h] [rbp+20h] BYREF

  _InterlockedIncrement64(&qword_18095FFC8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Gaming::UI::GameBar,winrt::Windows::Gaming::UI::IGameBarStatics> )
  {
    LOBYTE(v4) = 0;
    v2 = 0;
    v3 = 0LL;
    v0 = (*(__int64 (__fastcall **)(__int64, char (__fastcall **)(const struct winrt::Windows::Gaming::UI::IGameBarStatics *)))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Gaming::UI::GameBar,winrt::Windows::Gaming::UI::IGameBarStatics> + 80LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::Gaming::UI::GameBar,winrt::Windows::Gaming::UI::IGameBarStatics>,
           &v4);
    winrt::check_hresult(&v5, v0, &v2);
    _InterlockedDecrement64(&qword_18095FFC8);
    return (char)v4;
  }
  else
  {
    _InterlockedDecrement64(&qword_18095FFC8);
    v4 = _lambda_c5531eb30e442e1349f82459eb3a7316_::_lambda_invoker_cdecl_;
    return winrt::impl::factory_cache_entry<winrt::Windows::Gaming::UI::GameBar,winrt::Windows::Gaming::UI::IGameBarStatics>::call<bool (*)(winrt::Windows::Gaming::UI::IGameBarStatics const &)>(
             0LL,
             (__int64 (__fastcall **)(__int64 *))&v4);
  }
}
