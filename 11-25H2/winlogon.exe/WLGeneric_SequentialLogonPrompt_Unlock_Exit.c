/*
 * XREFs of ?WLGeneric_SequentialLogonPrompt_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WluiAbortUIThread@@YAKPEAX@Z
 *     WPP_SF_
 */

void __fastcall WLGeneric_SequentialLogonPrompt_Unlock_Exit(HANDLE *a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Cu, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
  }
  WluiAbortUIThread(a1[4]);
}
