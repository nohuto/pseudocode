/*
 * XREFs of ??$get_value_or@Uhstring@winrt@@U?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@2@@ValueSetUtils@@YA?AUhstring@winrt@@AEBU12@AEBU?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@2@U12@@Z
 * Callers:
 *     ??$try_get_value@Uhstring@winrt@@U?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@2@@ValueSetUtils@@YA?AUhstring@winrt@@AEBU12@AEBU?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@2@@Z
 * Callees:
 *     ??$unbox_value_or@Uhstring@winrt@@$0A@@winrt@@YA?AUhstring@0@AEBUIInspectable@Foundation@Windows@0@AEBU1param@0@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
winrt::hstring *__fastcall ValueSetUtils::get_value_or<winrt::hstring,winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::Windows::Foundation::IInspectable>>(
        winrt::hstring *this,
        __int64 *a2,
        __int64 *a3,
        volatile signed __int32 **a4)
{
  winrt *v8; // rax
  volatile signed __int32 *v9; // rax
  __int64 v11[4]; // [rsp+28h] [rbp-60h] BYREF
  volatile signed __int32 *v12; // [rsp+48h] [rbp-40h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+18h] BYREF
  volatile signed __int32 **v14; // [rsp+A8h] [rbp+20h]

  v14 = a4;
  if ( *a3
    && (v11[0] = *a2,
        winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::HasKey(
          (__int64 **)a3,
          v11)) )
  {
    v12 = *a4;
    v11[0] = *a2;
    v8 = winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Lookup(
           a3,
           (winrt *)&v13,
           v11);
    winrt::unbox_value_or<winrt::hstring,0>(
      this,
      (void (__fastcall ****)(_QWORD, void *, __int64 *))v8,
      (const struct winrt::hstring *)&v12);
    if ( v13 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v13);
    }
  }
  else
  {
    v9 = *a4;
    *a4 = 0LL;
    *(_QWORD *)this = v9;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(a4);
  return this;
}
