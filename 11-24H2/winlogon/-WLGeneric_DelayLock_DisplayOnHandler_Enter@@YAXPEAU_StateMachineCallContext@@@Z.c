/*
 * XREFs of ?WLGeneric_DelayLock_DisplayOnHandler_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140079160
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140032E10 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 */

void __fastcall WLGeneric_DelayLock_DisplayOnHandler_Enter(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCDu, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
  }
  if ( byte_1400E4D4A )
  {
    byte_1400E4D4A = 0;
    WlStateMachineSetSignal(0, 0LL);
  }
}
