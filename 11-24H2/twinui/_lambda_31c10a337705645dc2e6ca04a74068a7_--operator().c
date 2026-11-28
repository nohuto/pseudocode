/*
 * XREFs of _lambda_31c10a337705645dc2e6ca04a74068a7_::operator() @ 0x180349E04
 * Callers:
 *     wistd::__function::__func__lambda_31c10a337705645dc2e6ca04a74068a7__void___cdecl(void)_::operator() @ 0x180349EA0 (wistd--__function--__func__lambda_31c10a337705645dc2e6ca04a74068a7__void___cdecl(void)_--operato.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ??$wnf_query_nothrow@U_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180349C58 (--$wnf_query_nothrow@U_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_N.c)
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x18034A0B4 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 */

void lambda_31c10a337705645dc2e6ca04a74068a7_::operator()()
{
  __int64 v0; // rcx
  __int64 v1; // r9
  StoreFrontHelper *v2; // rcx
  int v3; // eax
  char v4[16]; // [rsp+30h] [rbp-138h] BYREF
  int v5; // [rsp+40h] [rbp-128h] BYREF
  unsigned __int16 v6[132]; // [rsp+48h] [rbp-120h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  memset_0(&v5, 0, 0x108uLL);
  v4[0] = 0;
  wil::wnf_query_nothrow<_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA>(v0, v4, &v5, v1);
  v3 = StoreFrontHelper::HandleWnf(v2, v5, v6, 1, 0);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8E,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
      (const char *)(unsigned int)v3);
}
