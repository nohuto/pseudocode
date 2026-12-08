/*
 * XREFs of ?WLGeneric_Logon_ReportSuccessResult_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z
 *     WPP_SF_
 */

void __fastcall WLGeneric_Logon_ReportSuccessResult_Unlock_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x53u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
  }
  AbortBlockedThread(*((struct _WLSM_GLOBAL_CONTEXT **)a1 + 1), *((HANDLE *)a1 + 4));
}
