/*
 * XREFs of ?FireOOBEMonitorEvent@@YAJW4OOBEMonitorEvent@@@Z
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z
 * Callees:
 *     ??$wnf_query_nothrow@W4OOBEMonitorEvent@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4OOBEMonitorEvent@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall FireOOBEMonitorEvent(__int64 a1)
{
  int v1; // eax
  NTSTATUS v2; // eax
  unsigned int v3; // ebx
  char v5[4]; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+34h] [rbp-24h] BYREF
  int Buffer; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  Buffer = 5;
  v5[0] = 0;
  v6 = 0;
  v1 = wil::wnf_query_nothrow<enum OOBEMonitorEvent>(a1, v5, &v6);
  if ( v1 >= 0 )
  {
    if ( v5[0] && v6 < 6 )
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      65LL,
      (__int64)"shell\\inc\\oobemonitorhelpers.h",
      (const char *)(unsigned int)v1);
  }
  v2 = RtlPublishWnfStateData(WNF_OOBE_SHL_MONITOR_STATE, 0LL, &Buffer, 4u, 0LL);
  v3 = v2 | 0x10000000;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 73LL, (__int64)"shell\\inc\\oobemonitorhelpers.h", (const char *)v3);
    return v3;
  }
  return 0LL;
}
