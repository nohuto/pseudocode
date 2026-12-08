/*
 * XREFs of ??$call_factory_cast@P6A?AUFocusSessionThemeManager@Shell@Internal@Windows@winrt@@AEBUIFocusSessionThemeManagerStatics@2345@@ZU12345@U62345@V_lambda_0bb2dcbde4e4720f037d7e02636ac325_@@@impl@winrt@@YA?A_P$$QEAV_lambda_0bb2dcbde4e4720f037d7e02636ac325_@@@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::FocusSessionComponent::InitializeAsync$_ResumeCoro$1
 * Callees:
 *     ??$call@P6A?AUFocusSessionThemeManager@Shell@Internal@Windows@winrt@@AEBUIFocusSessionThemeManagerStatics@2345@@Z@?$factory_cache_entry@UFocusSessionThemeManager@Shell@Internal@Windows@winrt@@UIFocusSessionThemeManagerStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUFocusSessionThemeManager@Shell@Internal@Windows@2@AEBUIFocusSessionThemeManagerStatics@4562@@Z@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::call_factory_cast<winrt::Windows::Internal::Shell::FocusSessionThemeManager (*)(winrt::Windows::Internal::Shell::IFocusSessionThemeManagerStatics const &),winrt::Windows::Internal::Shell::FocusSessionThemeManager,winrt::Windows::Internal::Shell::IFocusSessionThemeManagerStatics,_lambda_0bb2dcbde4e4720f037d7e02636ac325_>(
        _QWORD *a1)
{
  signed int v2; // eax
  __int64 v4; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v5; // [rsp+30h] [rbp-28h] BYREF
  __int128 v6; // [rsp+38h] [rbp-20h]
  const struct winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModelStatics *(__fastcall *v7)(const struct winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModelStatics *, __int64 *); // [rsp+70h] [rbp+18h] BYREF
  signed int v8; // [rsp+78h] [rbp+20h] BYREF

  _InterlockedIncrement64(&qword_18095BA18);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Shell::FocusSessionThemeManager,winrt::Windows::Internal::Shell::IFocusSessionThemeManagerStatics> )
  {
    v4 = 0LL;
    v5 = 0;
    v6 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Shell::FocusSessionThemeManager,winrt::Windows::Internal::Shell::IFocusSessionThemeManagerStatics>
                                                       + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Shell::FocusSessionThemeManager,winrt::Windows::Internal::Shell::IFocusSessionThemeManagerStatics>,
           &v4);
    winrt::check_hresult(&v8, v2, &v5);
    *a1 = v4;
    _InterlockedDecrement64(&qword_18095BA18);
  }
  else
  {
    _InterlockedDecrement64(&qword_18095BA18);
    v7 = _lambda_ca8bd2610b0f0373fab456524c49e747_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::Shell::FocusSessionThemeManager,winrt::Windows::Internal::Shell::IFocusSessionThemeManagerStatics>::call<winrt::Windows::Internal::Shell::FocusSessionThemeManager (*)(winrt::Windows::Internal::Shell::IFocusSessionThemeManagerStatics const &)>(
      0LL,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v7);
  }
  return a1;
}
