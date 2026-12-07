/*
 * XREFs of PspTerminateSiloSubsystemProcesses
 * Callers:
 *     PspCompleteServerSiloShutdownDeferred
 * Callees:
 *     PsGetServerSiloGlobals
 *     PsGetServerSiloServiceSessionId
 *     PsGetSessionId
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspGetNextJobProcess
 *     PspShutdownCsrProcess
 */

int __fastcall PspTerminateSiloSubsystemProcesses(PESILO Silo)
{
  struct _KTHREAD *CurrentThread; // rsi
  ULONG ServerSiloServiceSessionId; // ebp
  _KPROCESS *i; // r9
  int v5; // edx
  unsigned int SessionId; // eax
  _KPROCESS *NextJobProcess; // rax
  _KPROCESS *v8; // rbx
  void *ServerSiloGlobals; // rax
  _EJOB *v10; // rcx
  _KPROCESS *v11; // r8
  __int128 v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-18h]
  unsigned __int64 v15; // [rsp+68h] [rbp+10h] BYREF

  v15 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  PspEnumJobsAndProcessesInJobHierarchy(
    Silo,
    0LL,
    (__int64 (__fastcall *)(char *, __int64))PspWaitOnAllProcessesJobCallback,
    0LL,
    &v15,
    2);
  CurrentThread = KeGetCurrentThread();
  ServerSiloServiceSessionId = PsGetServerSiloServiceSessionId(Silo);
  for ( i = 0LL; ; i = v8 )
  {
    NextJobProcess = (_KPROCESS *)PspGetNextJobProcess((__int64)Silo, (__int64)CurrentThread, &v13, i);
    v8 = NextJobProcess;
    if ( !NextJobProcess )
    {
      break;
    }
    v5 = HIDWORD(NextJobProcess[3].ActiveGroupsMask.Masks[1]);
    if ( ((v5 & 0x40) != 0 || (NextJobProcess[1].DirectoryTableBase & 1) == 0) && (v5 & 0x1000) == 0 )
    {
      SessionId = PsGetSessionId((__int64)NextJobProcess);
      if ( SessionId != ServerSiloServiceSessionId )
      {
        PspShutdownCsrProcess(Silo, SessionId, v8);
      }
    }
  }
  ServerSiloGlobals = PsGetServerSiloGlobals((__int64)Silo);
  v11 = (_KPROCESS *)*((_QWORD *)ServerSiloGlobals + 106);
  if ( v11 )
  {
    LODWORD(ServerSiloGlobals) = PspShutdownCsrProcess(v10, **((_DWORD **)ServerSiloGlobals + 161), v11);
  }
  return (int)ServerSiloGlobals;
}
