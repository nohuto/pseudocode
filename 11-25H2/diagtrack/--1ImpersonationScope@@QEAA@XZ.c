/*
 * XREFs of ??1ImpersonationScope@@QEAA@XZ @ 0x1801344B8
 * Callers:
 *     ??R?$default_delete@VImpersonationScope@@@std@@QEBAXPEAVImpersonationScope@@@Z @ 0x180134488 (--R-$default_delete@VImpersonationScope@@@std@@QEBAXPEAVImpersonationScope@@@Z.c)
 *     __Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator()_::_8_::_lambda_1_::operator() @ 0x1801FAEB8 (__Microsoft--Diagnostics--UserManager--UserManager_--_2_--_lambda_3_--operator()_--_8_--_lambda_.c)
 *     _Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_14_::_lambda_1_::operator() @ 0x1801FAF8C (_Microsoft--Diagnostics--UserManager--HandleUserLogonEvent_--_14_--_lambda_1_--operator().c)
 *     ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_NVHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@2AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@4@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x1802F13E8 (--0HttpRequest@Diagnostics@Microsoft@@AEAA@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@.c)
 *     _Microsoft::Diagnostics::HttpSession::HttpSession_::_1_::dtor$4 @ 0x180354631 (_Microsoft--Diagnostics--HttpSession--HttpSession_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::HttpConnection::HttpConnection_::_1_::dtor$4 @ 0x180354803 (_Microsoft--Diagnostics--HttpConnection--HttpConnection_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::HttpRequest::DoSendRequest_::_1_::dtor$0 @ 0x1803549FB (_Microsoft--Diagnostics--HttpRequest--DoSendRequest_--_1_--dtor$0.c)
 *     ___Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator()_::_8_::_lambda_1_::operator()_::_1_::dtor$0 @ 0x180367C81 (___Microsoft--Diagnostics--UserManager--UserManager_--_2_--_lambda_3_--operator()_--_8_--_lambda.c)
 *     __Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_14_::_lambda_1_::operator()_::_1_::dtor$0 @ 0x180367C93 (__Microsoft--Diagnostics--UserManager--HandleUserLogonEvent_--_14_--_lambda_1_--operator()_--_1_.c)
 *     _Microsoft::Diagnostics::HttpRequest::HttpRequest_::_1_::dtor$15 @ 0x180377C50 (_Microsoft--Diagnostics--HttpRequest--HttpRequest_--_1_--dtor$15.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175CE8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall ImpersonationScope::~ImpersonationScope(void **this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !RevertToSelf() )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x1E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\ImpersonationScope.h",
      v2);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(this);
}
