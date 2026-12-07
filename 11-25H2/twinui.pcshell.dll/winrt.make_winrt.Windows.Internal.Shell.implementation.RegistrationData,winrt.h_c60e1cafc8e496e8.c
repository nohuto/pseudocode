/*
 * XREFs of ??$make@URegistrationData@implementation@Shell@Internal@Windows@winrt@@Uhstring@6@AEAU76@AEAY00$$CBG@winrt@@YA?A_P$$QEAUhstring@0@AEAU10@AEAY00$$CBG@Z
 * Callers:
 *     ?DisableCloudPC@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@00@Z
 *     _lambda_b77cff33db7c166167279fbdb5843ce7_::operator()
 * Callees:
 *     ??0?$heap_implements@URegistrationData@implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@QEAA@AEBUhstring@2@00@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??2@YAPEAX_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=3
unsigned __int64 *winrt::make<winrt::Windows::Internal::Shell::implementation::RegistrationData,winrt::hstring,winrt::hstring &,unsigned short const (&)[1]>(
        unsigned __int64 *a1,
        __int64 a2,
        const struct winrt::hstring *a3,
        ...)
{
  _QWORD *v6; // rbx
  _QWORD *v8; // [rsp+50h] [rbp+8h]
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  v8 = operator new(48LL);
  winrt::hstring::hstring((winrt::hstring *)va, &pvData);
  v6 = winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RegistrationData>::heap_implements<winrt::Windows::Internal::Shell::implementation::RegistrationData>(
         v8,
         a2,
         a3,
         (const struct winrt::hstring *)va);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)va);
  *a1 = (unsigned __int64)(v6 + 2) & -(__int64)(v6 != 0LL);
  return a1;
}
