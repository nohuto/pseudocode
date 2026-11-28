/*
 * XREFs of ?GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@XZ @ 0x18001B1B4
 * Callers:
 *     ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x18001AE80 (-GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV-$basi.c)
 * Callees:
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x180019CF8 (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 *     ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18001B4BC (-GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentia.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18001B8D0 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetBestAccount(
        Microsoft::Diagnostics::WebAccountUserIdentity *a1,
        _QWORD *a2)
{
  __int64 v4; // r8
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0LL;
  if ( (int)Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount(
              a1,
              (struct winrt::Windows::Security::Credentials::WebAccount *)&v6) >= 0
    || (int)Microsoft::Diagnostics::WebAccountUserIdentity::GetDefaultAccount(
              a1,
              (struct winrt::Windows::Security::Credentials::WebAccount *)&v6,
              v4) >= 0 )
  {
    *a2 = v6;
  }
  else
  {
    *a2 = 0LL;
    if ( v6 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v6);
  }
  return a2;
}
