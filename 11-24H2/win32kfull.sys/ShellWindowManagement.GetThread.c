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

const struct tagTHREADINFO *__fastcall ShellWindowManagement::GetThread(ShellWindowManagement *this, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  const struct tagTHREADINFO *result; // rax

  v3 = *((_QWORD *)PtiCurrent((__int64)this, a2) + 62);
  result = 0LL;
  if ( *(_QWORD *)(v3 + 5472) )
  {
    return *(const struct tagTHREADINFO **)(*(_QWORD *)(*((_QWORD *)PtiCurrent(v3, v2) + 62) + 5472LL) + 16LL);
  }
  return result;
}
