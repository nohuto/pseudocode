/*
 * XREFs of ?_Cleanup@CLockProcessByPid@@AEAAXXZ
 * Callers:
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?_CheckAllowForeground@CForegroundLaunch@@AEBA_NPEBUtagPROCESSINFO@@@Z
 *     ?_lambda_invoker_cdecl_@_lambda_02739f59c5c72c5f20f913f1c43e5320_@@CA@PEAX@Z
 *     ?GetProcessInfo@CProcessAsPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?xxxUserNotifyConsoleApplication@@YAJPEAU_CONSOLE_PROCESS_INFO@@@Z
 *     ?xxxUserNotifyProcessCreate@@YAJKW4_NotifyProcessCreateHints@@@Z
 *     NtUserDwmValidateWindow
 *     NtUserSetActiveProcessForMonitor
 *     xxxConsoleControl
 *     xxxWaitForInputIdle
 * Callees:
 *     <none>
 */

void __fastcall CLockProcessByPid::_Cleanup(PVOID *this)
{
  PVOID v2; // rcx

  ObfDereferenceObject(this[3]);
  v2 = this[4];
  this[3] = 0LL;
  if ( v2 )
  {
    ZwClose(v2);
    this[4] = 0LL;
  }
}
