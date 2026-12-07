/*
 * XREFs of LogonReturn
 * Callers:
 *     ?WLGeneric_Request_Logon_Credz_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Welcome_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 */

void __fastcall LogonReturn(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  unsigned int v2; // ecx
  RTL_SRWLOCK *v3; // rbx
  BOOL IsBoundToConsole; // eax
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( CSession::IsBoundToConsole(*((CSession **)a1 + 2)) )
  {
    CleanupLogon(a1);
    v2 = 0;
  }
  else
  {
    v2 = 1;
  }
  WlStateMachineSetSignal(v2, 0LL);
  v3 = *(RTL_SRWLOCK **)a1;
  IsBoundToConsole = CSession::IsBoundToConsole(*((CSession **)a1 + 2));
  v5 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
         v3,
         *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL),
         4,
         0,
         !IsBoundToConsole,
         0,
         0,
         0,
         0);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1108LL,
      (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\welcome.cxx",
      (const char *)(unsigned int)v5);
  }
}
