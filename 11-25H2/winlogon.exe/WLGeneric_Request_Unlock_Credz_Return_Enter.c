/*
 * XREFs of ?WLGeneric_Request_Unlock_Credz_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     UnlockReturn
 *     WPP_SF_
 */

void __fastcall WLGeneric_Request_Unlock_Credz_Return_Enter(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x37u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
  }
  UnlockReturn(*((_QWORD *)a1 + 1));
}
