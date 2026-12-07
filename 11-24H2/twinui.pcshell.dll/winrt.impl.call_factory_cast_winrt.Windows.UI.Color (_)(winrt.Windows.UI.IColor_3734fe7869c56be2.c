/*
 * XREFs of ??$call_factory_cast@P6A?AUColor@UI@Windows@winrt@@AEBUIColorsStatics@234@@ZUColors@234@U5234@V_lambda_d7b00691c3c9723fe1824ae9cb58901d_@@@impl@winrt@@YA?A_P$$QEAV_lambda_d7b00691c3c9723fe1824ae9cb58901d_@@@Z
 * Callers:
 *     ?CreateXamlHost@SharedDesktopBackgroundVisualHost@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$call@P6A?AUColor@UI@Windows@winrt@@AEBUIColorsStatics@234@@Z@?$factory_cache_entry@UColors@UI@Windows@winrt@@UIColorsStatics@234@@impl@winrt@@QEAA?A_P$$QEAP6A?AUColor@UI@Windows@2@AEBUIColorsStatics@452@@Z@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 winrt::impl::call_factory_cast<winrt::Windows::UI::Color (*)(winrt::Windows::UI::IColorsStatics const &),winrt::Windows::UI::Colors,winrt::Windows::UI::IColorsStatics,_lambda_d7b00691c3c9723fe1824ae9cb58901d_>()
{
  signed int v0; // eax
  __int64 result; // rax
  unsigned int v2; // [rsp+20h] [rbp-20h] BYREF
  __int128 v3; // [rsp+28h] [rbp-18h]
  unsigned int v4; // [rsp+58h] [rbp+18h] BYREF
  __int64 (__fastcall *v5)(const struct winrt::Windows::UI::IColorsStatics *); // [rsp+60h] [rbp+20h] BYREF
  signed int v6; // [rsp+68h] [rbp+28h] BYREF

  _InterlockedIncrement64(&qword_1809478A8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Colors,winrt::Windows::UI::IColorsStatics> )
  {
    v4 = 0;
    v2 = 0;
    v3 = 0LL;
    v0 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Colors,winrt::Windows::UI::IColorsStatics>
                                                            + 456LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Colors,winrt::Windows::UI::IColorsStatics>,
           &v4);
    winrt::check_hresult(&v6, v0, &v2);
    result = v4;
    _InterlockedDecrement64(&qword_1809478A8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1809478A8);
    v5 = _lambda_d7b00691c3c9723fe1824ae9cb58901d_::_lambda_invoker_cdecl_;
    return (unsigned int)*winrt::impl::factory_cache_entry<winrt::Windows::UI::Colors,winrt::Windows::UI::IColorsStatics>::call<winrt::Windows::UI::Color (*)(winrt::Windows::UI::IColorsStatics const &)>(
                            0LL,
                            &v4,
                            (__int64 (__fastcall **)(__int64 *))&v5);
  }
  return result;
}
