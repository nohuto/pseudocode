/*
 * XREFs of ??$call_factory_cast@P6A?AU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@AEBUIUISettingsControllerStatics@Core@ViewManagement@UI@34@@ZUUISettingsController@67834@U567834@V_lambda_4d8e94c9ab6887d2b642d3b894f8b627_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4d8e94c9ab6887d2b642d3b894f8b627_@@@Z @ 0x180292FF0
 * Callers:
 *     ?RequestDefaultAsync@UISettingsController@Core@ViewManagement@UI@Windows@winrt@@SA@XZ @ 0x1802943A4 (-RequestDefaultAsync@UISettingsController@Core@ViewManagement@UI@Windows@winrt@@SA@XZ.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180201B98 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$call@P6A?AU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@AEBUIUISettingsControllerStatics@Core@ViewManagement@UI@34@@Z@?$factory_cache_entry@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@UIUISettingsControllerStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@2@AEBUIUISettingsControllerStatics@Core@ViewManagement@UI@52@@Z@Z @ 0x180292E88 (--$call@P6A-AU-$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Fou.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
const struct winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics *(__fastcall **__fastcall winrt::impl::call_factory_cast<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::UI::ViewManagement::Core::UISettingsController> (*)(winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics const &),winrt::Windows::UI::ViewManagement::Core::UISettingsController,winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics,_lambda_4d8e94c9ab6887d2b642d3b894f8b627_>(
        const struct winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics *(__fastcall **a1)(const struct winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics *a1, __int64 *a2)))(const struct winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics *a1, __int64 *a2)
{
  int v2; // eax
  int v4; // [rsp+28h] [rbp-40h] BYREF
  __int64 *v5; // [rsp+30h] [rbp-38h]
  int v6; // [rsp+38h] [rbp-30h] BYREF
  __int128 v7; // [rsp+40h] [rbp-28h]
  const struct winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics *(__fastcall *v8)(const struct winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics *, __int64 *); // [rsp+50h] [rbp-18h] BYREF

  v5 = &qword_180747368;
  _InterlockedIncrement64(&qword_180747368);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::ViewManagement::Core::UISettingsController,winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics> )
  {
    v8 = 0LL;
    v6 = 0;
    v7 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::UI::ViewManagement::Core::UISettingsController,winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics>
                                                    + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::UI::ViewManagement::Core::UISettingsController,winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics>,
           &v8);
    winrt::check_hresult(&v4, v2, (__int64)&v6);
    *a1 = v8;
    _InterlockedDecrement64(&qword_180747368);
  }
  else
  {
    _InterlockedDecrement64(&qword_180747368);
    v8 = _lambda_bb63c1a24b77accf0d831775b1dbb5b6_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::ViewManagement::Core::UISettingsController,winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics>::call<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::UI::ViewManagement::Core::UISettingsController> (*)(winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics const &)>(
      0LL,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v8);
  }
  return a1;
}
