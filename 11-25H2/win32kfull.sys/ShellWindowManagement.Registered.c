/*
 * XREFs of ?Registered@ShellWindowManagement@@YA_NXZ
 * Callers:
 *     ?_RegisterWindowArrangementCallout@@YA_JPEAUtagWND@@H@Z
 *     NtUserEnableShellWindowManagementBehavior
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

bool __fastcall ShellWindowManagement::Registered(ShellWindowManagement *this)
{
  return *(_QWORD *)(*((_QWORD *)PtiCurrent() + 62) + 5472LL) != 0LL;
}
