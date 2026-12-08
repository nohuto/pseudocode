/*
 * XREFs of ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ
 * Callers:
 *     ?LogoffCleanup@CUser@@QEAAXXZ
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WaitForAndDeleteTimer
 *     WPP_SF_
 */

void __fastcall CUser::DeactivateLogonHoursTimers(PTP_TIMER *this)
{
  PTP_TIMER *v2; // rcx

  v2 = this + 35;
  if ( *v2 )
  {
    WaitForAndDeleteTimer(v2);
  }
  if ( this[36] )
  {
    WaitForAndDeleteTimer(this + 36);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x6Cu, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
}
