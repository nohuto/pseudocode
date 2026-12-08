/*
 * XREFs of ?WLGeneric_Request_UnlockChange_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WluiAbortUIThread@@YAKPEAX@Z
 *     WPP_SF_
 */

void __fastcall WLGeneric_Request_UnlockChange_Credz_Exit(HANDLE *a1)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Cu, (__int64)&WPP_341afdf3c4393d1fdd794db9478168e2_Traceguids);
  }
  WluiAbortUIThread(a1[4]);
}
