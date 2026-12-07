/*
 * XREFs of ?MigrateWindowAsyncOld@ShellWindowPos@@YA?AW4PositionWindowAsyncResult@1@PEAUtagWND@@PEAUHMONITOR__@@K@Z
 * Callers:
 *     NtUserShellMigrateWindow
 * Callees:
 *     ??3SHELLPOSREQUEST@ShellWindowPos@@SAXPEAX@Z
 *     ?PostEventMessageWindow@@YA_NPEAUtagWND@@K_K_J@Z
 */

__int64 __fastcall ShellWindowPos::MigrateWindowAsyncOld(struct tagTHREADINFO **a1, __int64 a2, int a3)
{
  __int64 v6; // rax
  void *v7; // rbx

  v6 = Win32AllocPoolZInit(16LL, 1836543317LL);
  v7 = (void *)v6;
  if ( !v6 )
  {
    return 2LL;
  }
  *(_QWORD *)v6 = a2;
  *(_DWORD *)(v6 + 8) = a3;
  if ( !PostEventMessageWindow(a1, 0x1Bu, 1uLL, v6) )
  {
    ShellWindowPos::SHELLPOSREQUEST::operator delete(v7);
    return 2LL;
  }
  return 0LL;
}
