/*
 * XREFs of PspNotifyServerSiloCreation
 * Callers:
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     EtwTraceJobServerSiloStateChange
 *     PspAcquirePushLockShared
 *     PspGetNextMonitor
 *     PspGetServerSiloStatePointer
 *     PspInvokeCreateCallback
 *     PspReleasePushLockShared
 */

__int64 __fastcall PspNotifyServerSiloCreation(__int64 a1)
{
  unsigned int v1; // ebx
  char v3; // si
  _DWORD *ServerSiloStatePointer; // r14
  __int64 *NextMonitor; // rdi

  v1 = 0;
  v3 = 0;
  ServerSiloStatePointer = (_DWORD *)PspGetServerSiloStatePointer(a1);
  PspAcquirePushLockShared();
  if ( *ServerSiloStatePointer )
  {
    __fastfail(5u);
  }
  NextMonitor = PspGetNextMonitor(0LL);
  if ( !NextMonitor )
  {
    goto LABEL_10;
  }
  do
  {
    if ( NextMonitor[3] && (int)PspInvokeCreateCallback(a1, (__int64)NextMonitor) < 0 )
    {
      v3 = 1;
    }
    NextMonitor = PspGetNextMonitor((__int64 **)NextMonitor);
  }
  while ( NextMonitor );
  if ( v3 )
  {
    v1 = -1073741248;
  }
  else
  {
LABEL_10:
    *ServerSiloStatePointer = 1;
    EtwTraceJobServerSiloStateChange(a1, 1);
  }
  PspReleasePushLockShared();
  return v1;
}
