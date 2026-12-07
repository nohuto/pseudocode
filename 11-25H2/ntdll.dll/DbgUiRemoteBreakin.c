/*
 * XREFs of DbgUiRemoteBreakin
 * Callers:
 *     <none>
 * Callees:
 *     DbgBreakPoint
 *     RtlExitUserThread
 */

void DbgUiRemoteBreakin(PVOID Context)
{
  if ( (NtCurrentPeb()->BeingDebugged || (SharedUserData.KdDebuggerEnabled & 2) != 0)
    && (NtCurrentTeb()->SameTebFlags & 0x20) == 0 )
  {
    if ( UseWOW64 && g_LdrpWow64PrepareForDebuggerAttach )
    {
      g_LdrpWow64PrepareForDebuggerAttach(Context);
    }
    DbgBreakPoint();
  }
  RtlExitUserThread(0);
  JUMPOUT(0x180139038LL);
}
