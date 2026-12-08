/*
 * XREFs of ?WLGeneric_Logged_On_Hibernating_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_
 */

void __fastcall WLGeneric_Logged_On_Hibernating_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_b6dffc3061183940e793a456085d8819_Traceguids);
  }
  *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 32LL) + 524LL) = 0;
}
