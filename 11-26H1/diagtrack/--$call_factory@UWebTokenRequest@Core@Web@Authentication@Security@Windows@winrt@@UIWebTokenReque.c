/*
 * XREFs of ??$call_factory@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@V_lambda_39__@?0???01234567@QEAA@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@1AEBW4WebTokenRequestPromptType@234567@@Z@@impl@winrt@@YA?A_P$$QEAV_lambda_39__@?0???0WebTokenRequest@Core@Web@Authentication@Security@Windows@1@QEAA@AEBUWebAccountProvider@Credentials@781@AEBUhstring@param@1@1AEBW4WebTokenRequestPromptType@456781@@Z@@Z @ 0x1802A4320
 * Callers:
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1800CD9A0 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 * Callees:
 *     ??$call@AEAV_lambda_39__@?0???0WebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@QEAA@AEBUWebAccountProvider@Credentials@678@AEBUhstring@param@8@1AEBW4WebTokenRequestPromptType@345678@@Z@@?$factory_cache_entry@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@impl@winrt@@QEAA?A_PAEAV_lambda_39__@?0???0WebTokenRequest@Core@Web@Authentication@Security@Windows@2@QEAA@AEBUWebAccountProvider@Credentials@892@AEBUhstring@param@2@1AEBW4WebTokenRequestPromptType@567892@@Z@@Z @ 0x1802A41C0 (--$call@AEAV_lambda_39__@-0---0WebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@Q.c)
 *     ??R_lambda_39__@?0???0WebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@QEAA@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@1AEBW4WebTokenRequestPromptType@234567@@Z@QEBA@AEBUIWebTokenRequestFactory@234567@@Z @ 0x1802A4410 (--R_lambda_39__@-0---0WebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@QEAA@AEBUW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ___call_factory_UWebTokenRequest_Core_Web_Authentication_Security_Windows_winrt__UIWebTokenRequestFactory_234567_V_lambda_39____0___01234567_QEAA_AEBUWebAccountProvider_Credentials_567_AEBUhstring_param_7_1AEBW4WebTokenRequestPromptType_234567__Z__impl_winrt__YA_A_P__QEAV_lambda_39____0___0WebTokenRequest_Core_Web_Authentication_Security_Windows_1_QEAA_AEBUWebAccountProvider_Credentials_781_AEBUhstring_param_1_1AEBW4WebTokenRequestPromptType_456781__Z__Z(
        __int64 a1,
        __int64 a2)
{
  _InterlockedIncrement64(&qword_180486B48);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory> )
  {
    `winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest::WebTokenRequest'::`1'::_lambda_39__::operator()(
      a2,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>);
    _InterlockedDecrement64(&qword_180486B48);
  }
  else
  {
    _InterlockedDecrement64(&qword_180486B48);
    ___call_AEAV_lambda_39____0___0WebTokenRequest_Core_Web_Authentication_Security_Windows_winrt__QEAA_AEBUWebAccountProvider_Credentials_678_AEBUhstring_param_8_1AEBW4WebTokenRequestPromptType_345678__Z____factory_cache_entry_UWebTokenRequest_Core_Web_Authentication_Security_Windows_winrt__UIWebTokenRequestFactory_234567__impl_winrt__QEAA_A_PAEAV_lambda_39____0___0WebTokenRequest_Core_Web_Authentication_Security_Windows_2_QEAA_AEBUWebAccountProvider_Credentials_892_AEBUhstring_param_2_1AEBW4WebTokenRequestPromptType_567892__Z__Z(
      (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))&qword_180486B48,
      a1,
      a2);
  }
  return a1;
}
