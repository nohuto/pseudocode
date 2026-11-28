/*
 * XREFs of ??R_lambda_83af55181e88ac84b5948817303a9966_@@QEBA@XZ @ 0x1801ED1F4
 * Callers:
 *     ?Init@CInstClassFactory@@QEAAJXZ @ 0x180055F4C (-Init@CInstClassFactory@@QEAAJXZ.c)
 *     ?IsRunningAsServiceOrSystemAccount@@YA_NXZ @ 0x1801ED18C (-IsRunningAsServiceOrSystemAccount@@YA_NXZ.c)
 * Callees:
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z @ 0x180031034 (-reset@-$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@PEAX@Z @ 0x1801ED2A0 (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@Utoke.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char _lambda_83af55181e88ac84b5948817303a9966_::operator()()
{
  char v0; // di
  PSID *v1; // rbx
  PSID *v3; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  v3 = 0LL;
  if ( (int)wil::get_token_information_nothrow<_TOKEN_USER,0>(&v3, -4LL) < 0
    || (v1 = v3, IsWellKnownSid(*v3, WinLocalServiceSid))
    || IsWellKnownSid(*v1, WinNetworkServiceSid)
    || IsWellKnownSid(*v1, WinLocalSystemSid) )
  {
    v0 = 1;
  }
  wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::reset((void **)&v3, 0LL);
  return v0;
}
