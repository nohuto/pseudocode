/*
 * XREFs of ??$make@URegistrationData@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@AEBU76@AEBU76@@winrt@@YA?A_PAEBUhstring@0@00@Z
 * Callers:
 *     ?EnableCloudPC@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@000@Z
 * Callees:
 *     ??0?$heap_implements@URegistrationData@implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@QEAA@AEBUhstring@2@00@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 *__fastcall winrt::make<winrt::Windows::Internal::Shell::implementation::RegistrationData,winrt::hstring const &,winrt::hstring const &,winrt::hstring const &>(
        unsigned __int64 *a1,
        __int64 a2,
        const struct winrt::hstring *a3,
        const struct winrt::hstring *a4)
{
  _QWORD *v8; // rax
  _QWORD *v10; // [rsp+40h] [rbp+8h]

  v10 = operator new(48LL);
  v8 = winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RegistrationData>::heap_implements<winrt::Windows::Internal::Shell::implementation::RegistrationData>(
         v10,
         a2,
         a3,
         a4);
  *a1 = (unsigned __int64)(v8 + 2) & -(__int64)(v8 != 0LL);
  return a1;
}
