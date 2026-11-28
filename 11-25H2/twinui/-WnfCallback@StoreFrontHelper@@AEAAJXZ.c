/*
 * XREFs of ?WnfCallback@StoreFrontHelper@@AEAAJXZ @ 0x180349B10
 * Callers:
 *     wistd::__function::__func__lambda_87f403e9fc1a74a18294241cbaea1d3b__void___cdecl(void)_::operator() @ 0x180349190 (wistd--__function--__func__lambda_87f403e9fc1a74a18294241cbaea1d3b__void___cdecl(void)_--operato.c)
 * Callees:
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x18004641C (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ??$wnf_query_nothrow@U_WNF_LM_APP_LICENSE_EVENT_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_WNF_LM_APP_LICENSE_EVENT_DATA@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180348E30 (--$wnf_query_nothrow@U_WNF_LM_APP_LICENSE_EVENT_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_WN.c)
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x180349394 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 */

__int64 __fastcall StoreFrontHelper::WnfCallback(StoreFrontHelper *this)
{
  __int64 v1; // rcx
  __int64 v2; // r9
  StoreFrontHelper *v3; // rcx
  char v5[16]; // [rsp+30h] [rbp-338h] BYREF
  int v6[129]; // [rsp+40h] [rbp-328h] BYREF
  unsigned __int16 v7[129]; // [rsp+246h] [rbp-122h] BYREF
  unsigned int v8; // [rsp+348h] [rbp-20h]

  StoreFrontHelperTelemetry::TraceLoggingInfo("In WnfCallback");
  memset_0(v6, 0, 0x30CuLL);
  v5[0] = 0;
  wil::wnf_query_nothrow<_WNF_LM_APP_LICENSE_EVENT_DATA>(v1, v5, v6, v2);
  return StoreFrontHelper::HandleWnf(v3, v6[0], (CallerIdentity *)v7, 0, v8);
}
