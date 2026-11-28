/*
 * XREFs of ?Default@OnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@winrt@@SA@XZ @ 0x1800CC9C4
 * Callers:
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800CCEAC (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 * Callees:
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccountProvider@UIWebAccountProvider@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800CEAC0 (-Id@-$consume_Windows_Security_Credentials_IWebAccountProvider@UIWebAccountProvider@Credentials@.c)
 *     ??$call@P6A?AUOnlineIdSystemAuthenticatorForUser@OnlineId@Authentication@Security@Windows@winrt@@AEBUIOnlineIdSystemAuthenticatorStatics@23456@@Z@?$factory_cache_entry@UOnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdSystemAuthenticatorStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AUOnlineIdSystemAuthenticatorForUser@OnlineId@Authentication@Security@Windows@2@AEBUIOnlineIdSystemAuthenticatorStatics@45672@@Z@Z @ 0x1802720CC (--$call@P6A-AUOnlineIdSystemAuthenticatorForUser@OnlineId@Authentication@Security@Windows@winrt@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator::Default(__int64 a1)
{
  __int64 *v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = &qword_180486B08;
  _InterlockedIncrement64(&qword_180486B08);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics> )
  {
    winrt::impl::consume_Windows_Security_Credentials_IWebAccountProvider<winrt::Windows::Security::Credentials::IWebAccountProvider>::Id(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>,
      a1);
    _InterlockedDecrement64(&qword_180486B08);
  }
  else
  {
    _InterlockedDecrement64(&qword_180486B08);
    v3 = (__int64 *)`winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator::Default'::`2'::_lambda_1_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>::call<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticatorForUser (*)(winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics const &)>(
      a1,
      a1,
      &v3);
  }
  return a1;
}
