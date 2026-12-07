/*
 * XREFs of ?WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z
 * Callers:
 *     ?WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_StartSecureLua_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WPP_SF_q
 */

void __fastcall WlStateMachine_Exit_GetContext(HANDLE *a1, void **a2)
{
  void **v3; // rbx
  HANDLE v5; // rax

  v3 = a1 + 2;
  do
  {
    if ( !WaitForSingleObject(a1[4], 0x3E8u) )
    {
      break;
    }
    v3 = a1 + 2;
    v5 = a1[2];
    *a2 = v5;
  }
  while ( !v5 );
  if ( !*a2 )
  {
    *a2 = *v3;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_ec24bf9d3a3f3b3e5391626512dbd62f_Traceguids);
  }
}
