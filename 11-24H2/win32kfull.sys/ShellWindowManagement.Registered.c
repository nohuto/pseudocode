/*
 * XREFs of ?Registered@ShellWindowManagement@@YA_NXZ
 * Callers:
 *     ?_RegisterWindowArrangementCallout@@YA_JPEAUtagWND@@H@Z
 *     NtUserEnableShellWindowManagementBehavior
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

bool __fastcall ShellWindowManagement::Registered(ShellWindowManagement *this, __int64 a2)
{
  return *(_QWORD *)(*((_QWORD *)PtiCurrent((__int64)this, a2) + 62) + 5472LL) != 0LL;
}
