/*
 * XREFs of ??$make@URemoteSystemDisplayInfoChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@AEBU76@@winrt@@YA?A_PAEBUhstring@0@0@Z
 * Callers:
 *     ?UpdateRegistrationData@RemoteSystemProvider@implementation@Shell@Internal@Windows@winrt@@SAXAEBURegistrationData@3456@AEB_N@Z
 * Callees:
 *     ??0?$producers_base@U?$key_value_pair@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@@impl@winrt@@V?$tuple@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall winrt::make<winrt::Windows::Internal::Shell::implementation::RemoteSystemDisplayInfoChangedEventArgs,winrt::hstring const &,winrt::hstring const &>(
        _QWORD *a1,
        const struct winrt::hstring *a2,
        const struct winrt::hstring *a3)
{
  _QWORD *v7; // [rsp+50h] [rbp+8h]

  v7 = operator new(40LL);
  winrt::impl::producers_base<winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::hstring>>,std::tuple<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::hstring>>>::producers_base<winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::hstring>>,std::tuple<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::hstring>>>(v7 + 2);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  v7[1] = 1LL;
  *v7 = &winrt::Windows::Internal::Shell::implementation::RemoteSystemDisplayInfoChangedEventArgs::`vftable';
  winrt::hstring::hstring((winrt::hstring *)(v7 + 3), a2);
  winrt::hstring::hstring((winrt::hstring *)(v7 + 4), a3);
  *v7 = &winrt::Windows::Internal::Shell::implementation::RemoteSystemDisplayInfoChangedEventArgs::`vftable';
  *a1 = v7 + 2;
  return a1;
}
