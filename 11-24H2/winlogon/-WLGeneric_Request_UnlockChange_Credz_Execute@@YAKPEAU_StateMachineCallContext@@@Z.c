/*
 * XREFs of ?WLGeneric_Request_UnlockChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140073180
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_Request_UnlockChange_Credz_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_341afdf3c4393d1fdd794db9478168e2_Traceguids);
  }
  return Request_Change_Credz(a1, 0);
}
