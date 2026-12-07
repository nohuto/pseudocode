/*
 * XREFs of ??0?$heap_implements@URegistrationData@implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@QEAA@AEBUhstring@2@00@Z
 * Callers:
 *     ??$make@URegistrationData@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@AEBU76@AEBU76@@winrt@@YA?A_PAEBUhstring@0@00@Z
 *     ??$make@URegistrationData@implementation@Shell@Internal@Windows@winrt@@Uhstring@6@AEAU76@AEAY00$$CBG@winrt@@YA?A_P$$QEAUhstring@0@AEAU10@AEAY00$$CBG@Z
 *     ?RecoverRegistrationData@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ??0?$producers_base@URegistrationData@implementation@Shell@Internal@Windows@winrt@@V?$tuple@URegistrationData@Shell@Internal@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RegistrationData>::heap_implements<winrt::Windows::Internal::Shell::implementation::RegistrationData>(
        _QWORD *a1,
        __int64 a2,
        const struct winrt::hstring *a3,
        const struct winrt::hstring *a4)
{
  const struct winrt::hstring *v7; // r10

  winrt::impl::producers_base<winrt::Windows::Internal::Shell::implementation::RegistrationData,std::tuple<winrt::Windows::Internal::Shell::RegistrationData>>::producers_base<winrt::Windows::Internal::Shell::implementation::RegistrationData,std::tuple<winrt::Windows::Internal::Shell::RegistrationData>>(a1 + 2);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  a1[1] = 1LL;
  *a1 = &winrt::Windows::Internal::Shell::implementation::RegistrationData::`vftable';
  winrt::hstring::hstring((winrt::hstring *)(a1 + 3), v7);
  winrt::hstring::hstring((winrt::hstring *)(a1 + 4), a3);
  winrt::hstring::hstring((winrt::hstring *)(a1 + 5), a4);
  *a1 = &winrt::Windows::Internal::Shell::implementation::RegistrationData::`vftable';
  return a1;
}
