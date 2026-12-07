/*
 * XREFs of ?GetThread@ShellWindowManagement@@YAPEBUtagTHREADINFO@@XZ
 * Callers:
 *     ?ArrangementHotKey@NotifyShell@@YAXW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@_J@Z
 *     ?xxxReportHotKeyToShell@@YAXPEAUtagWND@@_J_KPEAUHWND__@@W4ReportHotKeyHint@@@Z
 *     NtUserEnableWindowShellWindowManagementBehavior
 *     NtUserUpdateWindowTrackingInfo
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

const struct tagTHREADINFO *__fastcall ShellWindowManagement::GetThread(ShellWindowManagement *this)
{
  __int64 v1; // rcx
  const struct tagTHREADINFO *result; // rax

  v1 = *((_QWORD *)PtiCurrent() + 62);
  result = 0LL;
  if ( *(_QWORD *)(v1 + 5472) )
  {
    return *(const struct tagTHREADINFO **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 62) + 5472LL) + 16LL);
  }
  return result;
}
