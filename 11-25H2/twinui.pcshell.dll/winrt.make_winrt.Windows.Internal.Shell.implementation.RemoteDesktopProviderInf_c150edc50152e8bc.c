/*
 * XREFs of ??$make@URemoteDesktopProviderInfo@implementation@Shell@Internal@Windows@winrt@@Uhstring@6@AEAY00$$CBG@winrt@@YA?A_P$$QEAUhstring@0@AEAY00$$CBG@Z
 * Callers:
 *     _lambda_53ea64103a5ee5a01c6a5b7fcd6eb594_::operator()
 * Callees:
 *     ??0?$heap_implements@URemoteDesktopProviderInfo@implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@QEAA@AEBUhstring@2@0@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??2@YAPEAX_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=3
unsigned __int64 *__fastcall winrt::make<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo,winrt::hstring,unsigned short const (&)[1]>(
        unsigned __int64 *a1,
        __int64 a2,
        volatile signed __int32 *a3)
{
  _QWORD *v5; // rbx
  _QWORD *v7; // [rsp+40h] [rbp+8h]
  volatile signed __int32 *v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = a3;
  v7 = operator new(40LL);
  winrt::hstring::hstring((winrt::hstring *)&v8, &pvData);
  v5 = winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo>::heap_implements<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo>(
         v7,
         a2,
         (const struct winrt::hstring *)&v8);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v8);
  *a1 = (unsigned __int64)(v5 + 2) & -(__int64)(v5 != 0LL);
  return a1;
}
