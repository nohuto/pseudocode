/*
 * XREFs of _anonymous_namespace_::TryLookupStringProperty
 * Callers:
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion
 * Callees:
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::TryGetTextFromProperty
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
winrt::hstring *__fastcall anonymous_namespace_::TryLookupStringProperty(
        winrt::hstring *this,
        _QWORD *a2,
        void (__fastcall ****a3)(_QWORD, void *, __int64 *))
{
  void (__fastcall ***v4)(_QWORD, void *, _QWORD); // rcx
  void (__fastcall ***v6)(_QWORD, void *, _QWORD *); // [rsp+20h] [rbp-50h] BYREF
  __int64 v7[2]; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v8[4]; // [rsp+38h] [rbp-38h] BYREF
  void (__fastcall ***v9)(_QWORD, void *, _QWORD *); // [rsp+58h] [rbp-18h] BYREF

  v7[0] = (__int64)this;
  v8[0] = *a2;
  v4 = *(void (__fastcall ****)(_QWORD, void *, _QWORD))winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::TryLookup(
                                                          a3,
                                                          (winrt *)v7,
                                                          v8);
  if ( v4 )
  {
    v9 = 0LL;
    (**v4)(v4, &winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IPropertySet>, &v9);
    v6 = v9;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v7[0] )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v7);
  }
  anonymous_namespace_::TryGetTextFromProperty(this, &v6);
  if ( v6 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v6);
  }
  return this;
}
