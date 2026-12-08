/*
 * XREFs of ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ
 * Callees:
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z
 *     ?PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z
 *     WPP_SF_s
 */

void __fastcall CServiceModule::ShutdownDisabledPenProcesses(CServiceModule *this)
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
    PrivateTraceEvent((const struct _GUID *)WPP_GLOBAL_Control, 1563, Logger, 1);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v2->Logger,
      0x38u,
      (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::ShutdownDisabledPenProcesses");
  }
  CServiceModule::_RemovePenProcessesWorker(this, 1, 1, -1);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x39u,
      (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::ShutdownDisabledPenProcesses");
    v5 = WPP_GLOBAL_Control;
  }
  v6 = v5[1].Logger;
  if ( v6 )
  {
    PrivateTraceEvent(v4, 1563, v6, 2);
  }
}
