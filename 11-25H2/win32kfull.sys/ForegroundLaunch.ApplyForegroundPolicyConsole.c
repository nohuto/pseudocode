/*
 * XREFs of ?ApplyForegroundPolicyConsole@ForegroundLaunch@@YAXPEAU_EPROCESS@@@Z
 * Callers:
 *     ?xxxUserNotifyConsoleApplication@@YAJPEAU_CONSOLE_PROCESS_INFO@@@Z
 * Callees:
 *     ?ApplyForegroundPolicyConsole@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 */

void __fastcall ForegroundLaunch::ApplyForegroundPolicyConsole(ForegroundLaunch *this, struct _EPROCESS *a2)
{
  CForegroundLaunch *v3; // rdi
  unsigned __int64 ProcessWin32Process; // rax

  v3 = *(CForegroundLaunch **)(W32GetUserSessionState(this, a2) + 20048);
  ProcessWin32Process = PsGetProcessWin32Process((__int64)this);
  if ( ProcessWin32Process )
  {
    ProcessWin32Process &= -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
  }
  CForegroundLaunch::ApplyForegroundPolicyConsole(v3, (struct tagPROCESSINFO *)ProcessWin32Process);
}
