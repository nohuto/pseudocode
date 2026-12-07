/*
 * XREFs of PspCompleteServerSiloShutdownDeferred
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceJobServerSiloStateChange
 *     ObfDereferenceObject
 *     PsGetServerSiloGlobals
 *     PsGetServerSiloState
 *     PspAcquirePushLockShared
 *     PspDeleteExternalServerSiloState
 *     PspGetNextMonitor
 *     PspGetServerSiloStatePointer
 *     PspInvokeTerminateCallback
 *     PspLockJobShared
 *     PspReleasePushLockShared
 *     PspSendJobNotification
 *     PspTerminateSiloSubsystemProcesses
 *     PspUnlockJob
 */

LONG_PTR __fastcall PspCompleteServerSiloShutdownDeferred(_EJOB *Object)
{
  int *ServerSiloGlobals; // rsi
  __int64 v3; // rcx
  _EJOB *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  _DWORD *ServerSiloStatePointer; // r14
  __int64 **i; // rcx
  __int64 *NextMonitor; // rax
  __int64 *v10; // rdi
  void *v11; // rcx
  struct _KTHREAD *CurrentThread; // rdi
  void *v13; // rsi

  ServerSiloGlobals = (int *)PsGetServerSiloGlobals((__int64)Object);
  if ( (unsigned int)PsGetServerSiloState(v3) != 3 )
  {
    NT_ASSERT("PsGetServerSiloState(Silo) == SERVERSILO_TERMINATING");
  }
  PspTerminateSiloSubsystemProcesses(v4);
  v5 = (void *)*((_QWORD *)ServerSiloGlobals + 106);
  if ( v5 )
  {
    ObfDereferenceObject(v5);
    *((_QWORD *)ServerSiloGlobals + 106) = 0LL;
  }
  v6 = (void *)*((_QWORD *)ServerSiloGlobals + 107);
  if ( v6 )
  {
    ObfDereferenceObject(v6);
    *((_QWORD *)ServerSiloGlobals + 107) = 0LL;
  }
  ServerSiloStatePointer = (_DWORD *)PspGetServerSiloStatePointer((__int64)Object);
  PspAcquirePushLockShared();
  if ( *ServerSiloStatePointer != 3 )
  {
    __fastfail(5u);
  }
  for ( i = 0LL; ; i = (__int64 **)v10 )
  {
    NextMonitor = PspGetNextMonitor(i);
    v10 = NextMonitor;
    if ( !NextMonitor )
    {
      break;
    }
    if ( NextMonitor[4] )
    {
      PspInvokeTerminateCallback((__int64)Object, (__int64)NextMonitor);
    }
  }
  *ServerSiloStatePointer = 4;
  EtwTraceJobServerSiloStateChange((__int64)Object, 4);
  PspReleasePushLockShared();
  PspDeleteExternalServerSiloState(Object);
  v11 = (void *)*((_QWORD *)ServerSiloGlobals + 105);
  if ( v11 )
  {
    ObfDereferenceObject(v11);
    *((_QWORD *)ServerSiloGlobals + 105) = 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  v13 = (void *)ServerSiloGlobals[319];
  PspLockJobShared((__int64)Object, (__int64)CurrentThread);
  if ( Object->CompletionPort && (Object->CompletionFilter & 0x2000) != 0 )
  {
    PspSendJobNotification((__int64)Object, 0xDuLL, v13, 0);
  }
  PspUnlockJob((__int64)Object, (__int64)CurrentThread);
  return ObfDereferenceObject(Object);
}
