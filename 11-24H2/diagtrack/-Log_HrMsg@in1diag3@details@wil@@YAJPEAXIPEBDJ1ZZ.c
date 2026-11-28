/*
 * XREFs of ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18017D8E8
 * Callers:
 *     ??$InternalCallback@U_SEB_EVENT_HEADER@@@?$wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@wil@@QEAAXPEBU_SEB_EVENT_HEADER@@K@Z @ 0x180164474 (--$InternalCallback@U_SEB_EVENT_HEADER@@@-$wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@w.c)
 *     ??$InternalCallback@U_PO_POWER_BUTTON_STATE@@@?$wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@details@wil@@QEAAXPEBU_PO_POWER_BUTTON_STATE@@K@Z @ 0x180187248 (--$InternalCallback@U_PO_POWER_BUTTON_STATE@@@-$wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@.c)
 *     ??$InternalCallback@T_RM_QUIET_MODE_DATA@@@?$wnf_subscription_state@T_RM_QUIET_MODE_DATA@@@details@wil@@QEAAXPEBT_RM_QUIET_MODE_DATA@@K@Z @ 0x18018E4B8 (--$InternalCallback@T_RM_QUIET_MODE_DATA@@@-$wnf_subscription_state@T_RM_QUIET_MODE_DATA@@@detai.c)
 *     ??$InternalCallback@G@?$wnf_subscription_state@G@details@wil@@QEAAXPEBGK@Z @ 0x1801D748C (--$InternalCallback@G@-$wnf_subscription_state@G@details@wil@@QEAAXPEBGK@Z.c)
 *     ??$wnf_query_nothrow@U_SEB_EVENT_HEADER@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_SEB_EVENT_HEADER@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1801FF198 (--$wnf_query_nothrow@U_SEB_EVENT_HEADER@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_SEB_EVENT_HEADE.c)
 *     ??$InternalCallback@E@?$wnf_subscription_state@E@details@wil@@QEAAXPEBEK@Z @ 0x180227A28 (--$InternalCallback@E@-$wnf_subscription_state@E@details@wil@@QEAAXPEBEK@Z.c)
 * Callees:
 *     ??$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z @ 0x18017D924 (--$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Log_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4,
        __int64 a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-48h]
  wil::details *v9; // [rsp+30h] [rbp-38h]
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  v6 = (unsigned int)a4;
  LODWORD(v9) = (_DWORD)a4;
  wil::details::ReportFailure_HrMsg<2>((int)this, (int)a2, a3, (int)a4, v8, retaddr, v9, a5, (__int64)&a6);
  return v6;
}
