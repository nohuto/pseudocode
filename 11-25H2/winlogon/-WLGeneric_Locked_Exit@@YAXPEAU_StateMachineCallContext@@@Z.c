/*
 * XREFs of ?WLGeneric_Locked_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003BB50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall WLGeneric_Locked_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
  }
}
