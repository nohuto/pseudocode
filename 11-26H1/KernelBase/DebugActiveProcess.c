/*
 * XREFs of DebugActiveProcess @ 0x180100840
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     ProcessIdToHandle @ 0x1801282C8 (ProcessIdToHandle.c)
 */

BOOL __stdcall DebugActiveProcess(DWORD dwProcessId)
{
  NTSTATUS v2; // eax
  void *v3; // rax
  void *v4; // rbx
  NTSTATUS active; // edi
  NTSTATUS v7; // ecx

  v2 = DbgUiConnectToDbg();
  if ( v2 < 0 )
  {
    v7 = v2;
LABEL_6:
    BaseSetLastNTError(v7);
    return 0;
  }
  v3 = (void *)ProcessIdToHandle(dwProcessId);
  v4 = v3;
  if ( v3 )
  {
    active = DbgUiDebugActiveProcess(v3);
    if ( active >= 0 )
    {
      NtClose(v4);
      return 1;
    }
    NtClose(v4);
    v7 = active;
    goto LABEL_6;
  }
  return 0;
}
