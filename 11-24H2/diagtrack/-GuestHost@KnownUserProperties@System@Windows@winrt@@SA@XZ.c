/*
 * XREFs of ?GuestHost@KnownUserProperties@System@Windows@winrt@@SA@XZ @ 0x1801FCF50
 * Callers:
 *     ?OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x1801FD3B0 (-OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@win.c)
 *     ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x1801FD7D0 (-OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserC.c)
 * Callees:
 *     ??$call@P6A?AUhstring@winrt@@AEBUIKnownUserPropertiesStatics@System@Windows@2@@Z@?$factory_cache_entry@UKnownUserProperties@System@Windows@winrt@@UIKnownUserPropertiesStatics@234@@impl@winrt@@QEAA?A_P$$QEAP6A?AUhstring@2@AEBUIKnownUserPropertiesStatics@System@Windows@2@@Z@Z @ 0x1801FAB50 (--$call@P6A-AUhstring@winrt@@AEBUIKnownUserPropertiesStatics@System@Windows@2@@Z@-$factory_cache.c)
 *     ?GuestHost@?$consume_Windows_System_IKnownUserPropertiesStatics@UIKnownUserPropertiesStatics@System@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801FCEF0 (-GuestHost@-$consume_Windows_System_IKnownUserPropertiesStatics@UIKnownUserPropertiesStatics@Sys.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::System::KnownUserProperties::GuestHost(_QWORD *a1)
{
  __int64 (__fastcall *v3)(__int64, __int64); // [rsp+48h] [rbp+10h] BYREF

  _InterlockedIncrement64(&qword_180473E48);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics> )
  {
    winrt::impl::consume_Windows_System_IKnownUserPropertiesStatics<winrt::Windows::System::IKnownUserPropertiesStatics>::GuestHost(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>,
      a1);
    _InterlockedDecrement64(&qword_180473E48);
  }
  else
  {
    _InterlockedDecrement64(&qword_180473E48);
    v3 = `winrt::Windows::System::KnownUserProperties::GuestHost'::`2'::_lambda_1_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>::call<winrt::hstring (*)(winrt::Windows::System::IKnownUserPropertiesStatics const &)>(
      (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))a1,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return a1;
}
