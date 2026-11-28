/*
 * XREFs of ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z @ 0x140042984
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004ABA0 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14004B950 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CGlobalStore::SetLogoffFlags(CGlobalStore *this, int a2)
{
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  *((_DWORD *)this + 26) = a2;
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
}
