/*
 * XREFs of ??R_lambda_83af55181e88ac84b5948817303a9966_@@QEBA@XZ
 * Callers:
 *     ?Init@CInstClassFactory@@QEAAJXZ
 *     ?IsRunningAsServiceOrSystemAccount@@YA_NXZ
 * Callees:
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@PEAX@Z
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
char _lambda_83af55181e88ac84b5948817303a9966_::operator()()
{
  char v0; // di
  PSID *v1; // rbx
  PSID *v3; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  v3 = 0LL;
  if ( (int)wil::get_token_information_nothrow<_TOKEN_USER,0>((void **)&v3, -4LL) < 0
    || (v1 = v3, IsWellKnownSid(*v3, WinLocalServiceSid))
    || IsWellKnownSid(*v1, WinNetworkServiceSid)
    || IsWellKnownSid(*v1, WinLocalSystemSid) )
  {
    v0 = 1;
  }
  wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::reset((void **)&v3, 0LL);
  return v0;
}
