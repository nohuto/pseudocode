/*
 * XREFs of ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z
 * Callers:
 *     ?EnableDisableSettings@CTabTipProcessInfo@@SAXK@Z
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ
 * Callees:
 *     ?AddUserAgentString@@YAJK@Z
 *     ?PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z
 *     ?RemoveUserAgentString@@YAJK@Z
 *     WPP_SF_s
 */

void __fastcall CTabTipProcessInfo::_AddRemoveUserAgentStringKey(int a1)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  TRACEHANDLE Logger; // r8
  const struct _GUID *v4; // rcx
  WPP_TRACE_CONTROL_BLOCK *v5; // rax
  __int64 v6; // r8

  v2 = WPP_GLOBAL_Control;
  Logger = WPP_GLOBAL_Control[1].Logger;
  if ( Logger )
  {
    PrivateTraceEvent((const struct _GUID *)WPP_GLOBAL_Control, 1559, Logger, 1);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v2->Logger,
      0x16u,
      (__int64)&WPP_9b92745352613b0a859fceabcb253edb_Traceguids,
      "PENSERVICE_CTabTipProcessInfo::_AddRemoveUserAgentStringKey");
  }
  if ( a1 )
  {
    AddUserAgentString(0);
    AddUserAgentString(512);
  }
  else
  {
    RemoveUserAgentString(0);
    RemoveUserAgentString(0x200u);
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x17u,
      (__int64)&WPP_9b92745352613b0a859fceabcb253edb_Traceguids,
      "PENSERVICE_CTabTipProcessInfo::_AddRemoveUserAgentStringKey");
    v5 = WPP_GLOBAL_Control;
  }
  v6 = v5[1].Logger;
  if ( v6 )
  {
    PrivateTraceEvent(v4, 1559, v6, 2);
  }
}
