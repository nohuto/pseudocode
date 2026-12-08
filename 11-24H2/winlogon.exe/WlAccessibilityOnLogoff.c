/*
 * XREFs of ?WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?TerminateAtJob@CSession@@QEAAKXZ
 *     WPP_SF_d
 */

__int64 __fastcall WlAccessibilityOnLogoff(RTL_SRWLOCK **a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx

  v1 = CSession::TerminateAtJob(a1[2]);
  v2 = v1;
  if ( !v1 )
  {
    v2 = 0;
    goto LABEL_7;
  }
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x4Fu, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v1);
LABEL_7:
    v3 = WPP_GLOBAL_Control;
  }
  if ( v3 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v3->Flags[0] & 0x40000) != 0 && v3->Level >= 4u )
  {
    WPP_SF_d(v3->Logger, 0x50u, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v2);
  }
  return v2;
}
