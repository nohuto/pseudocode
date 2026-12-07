/*
 * XREFs of ?ExtendedBehaviorEnabled@ShellWindowManagement@@YA_NK@Z
 * Callers:
 *     NtUserNotifyWinEvent
 *     NtUserSetWindowPos
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

char __fastcall ShellWindowManagement::ExtendedBehaviorEnabled(ShellWindowManagement *this)
{
  int v1; // ebx
  struct tagTHREADINFO *v2; // rax
  char v3; // dl
  __int64 v4; // rax

  v1 = (int)this;
  v2 = PtiCurrent();
  v3 = 0;
  v4 = *((_QWORD *)v2 + 62);
  if ( v4 )
  {
    return (v1 & *(_DWORD *)(v4 + 5480) & 0xFF000000) != 0;
  }
  return v3;
}
