/*
 * XREFs of ?WLGeneric_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_Logged_On_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x10Du, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
  }
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  g_SafeToSwitch = 1;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  return 0LL;
}
