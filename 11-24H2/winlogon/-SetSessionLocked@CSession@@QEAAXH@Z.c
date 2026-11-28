/*
 * XREFs of ?SetSessionLocked@CSession@@QEAAXH@Z @ 0x140044F84
 * Callers:
 *     ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400468C0 (-WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140047F50 (-WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_DisplayOffHandler_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140079060 (-WLGeneric_DelayLock_DisplayOffHandler_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400796F0 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSession::SetSessionLocked(CSession *this, int a2)
{
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  *((_DWORD *)this + 105) = a2;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
}
