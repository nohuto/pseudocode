/*
 * XREFs of ?SetWindow@ShellWindowManagement@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAU2@@Z
 * Callers:
 *     ?_RegisterWindowArrangementCallout@@YA_JPEAUtagWND@@H@Z
 *     ?CleanupShellRelatedData@@YAXPEAUtagWND@@@Z
 *     ?CleanupShellWindowManagement@@YAXPEAUtagDESKTOP@@@Z
 *     _anonymous_namespace_::SeverWindowManagementConnectionToShell
 * Callees:
 *     <none>
 */

struct tagWND *__fastcall ShellWindowManagement::SetWindow(
        ShellWindowManagement *this,
        struct tagDESKTOP *a2,
        struct tagWND *a3)
{
  __int64 v4; // rbx
  char *v5; // rcx
  __int64 v6; // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v5 = (char *)this + 5472;
  if ( a2 )
  {
    v8[0] = v5;
    v8[1] = a2;
    HMAssignmentLock((__int64)v8, 0LL);
  }
  else
  {
    v6 = HMAssignmentUnlock((__int64)v5);
    *((_DWORD *)this + 1370) = 0;
    return (struct tagWND *)v6;
  }
  return (struct tagWND *)v4;
}
