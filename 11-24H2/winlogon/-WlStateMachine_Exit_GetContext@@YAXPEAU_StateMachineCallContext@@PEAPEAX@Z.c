/*
 * XREFs of ?WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z @ 0x140031F6C
 * Callers:
 *     ?WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140031D20 (-WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008DF30 (-WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_StartSecureLua_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008E150 (-WLGeneric_StartSecureLua_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_q @ 0x14007633C (WPP_SF_q.c)
 */

void __fastcall WlStateMachine_Exit_GetContext(HANDLE *a1, void **a2)
{
  void **v3; // rbx
  HANDLE v5; // rax
  void *v6; // r9

  v3 = a1 + 2;
  do
  {
    if ( !WaitForSingleObject(a1[4], 0x3E8u) )
      break;
    v3 = a1 + 2;
    v5 = a1[2];
    *a2 = v5;
  }
  while ( !v5 );
  v6 = *a2;
  if ( !*a2 )
  {
    v6 = *v3;
    *a2 = *v3;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_ec24bf9d3a3f3b3e5391626512dbd62f_Traceguids, v6);
  }
}
