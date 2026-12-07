/*
 * XREFs of UnlockReturn
 * Callers:
 *     ?WLGeneric_Locked_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Unlock_Credz_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 */

void __fastcall UnlockReturn(__int64 a1)
{
  RTL_SRWLOCK *v2; // rdi
  BOOL IsBoundToConsole; // eax
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  CleanupUnlock((struct _WLSM_GLOBAL_CONTEXT *)a1);
  WlStateMachineSetSignal(0, 0LL);
  v2 = *(RTL_SRWLOCK **)a1;
  IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(a1 + 16));
  v4 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
         v2,
         *(_DWORD *)(*(_QWORD *)(a1 + 16) + 88LL),
         4,
         1,
         !IsBoundToConsole,
         0,
         0,
         0,
         0);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      527LL,
      (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
      (const char *)(unsigned int)v4);
  }
}
