/*
 * XREFs of ??3SHELLPOSREQUEST@ShellWindowPos@@SAXPEAX@Z
 * Callers:
 *     ?FreePositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 *     ?MigrateWindowAsyncOld@ShellWindowPos@@YA?AW4PositionWindowAsyncResult@1@PEAUtagWND@@PEAUHMONITOR__@@K@Z
 *     ?PositionWindowAsyncOld@ShellWindowPos@@YA?AW4PositionWindowAsyncResult@1@PEAUtagWND@@PEAUHWND__@@AEBUtagRECT@@W4_SHELLSETWINDOWPOS_STATE@@W4_SHELLSETWINDOWPOS_OPTIONS@@K@Z
 * Callees:
 *     <none>
 */

void __fastcall ShellWindowPos::SHELLPOSREQUEST::operator delete(void *a1)
{
  if ( a1 )
  {
    Win32FreePool(a1);
  }
}
