/*
 * XREFs of NtAcceptConnectPort
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpAcceptConnectPort
 *     KeLeaveCriticalRegion
 */

NTSTATUS NtAcceptConnectPort(
        PHANDLE PortHandle,
        PVOID PortContext,
        PPORT_MESSAGE ConnectionRequest,
        BOOLEAN AcceptConnection,
        PPORT_VIEW ServerView,
        PREMOTE_PORT_VIEW ClientView)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v7; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v7 = AlpcpAcceptConnectPort(
         PortHandle,
         0,
         0LL,
         0LL,
         0LL,
         (__int64)PortContext,
         ConnectionRequest,
         0LL,
         AcceptConnection,
         ServerView,
         (unsigned __int64)ClientView,
         1);
  KeLeaveCriticalRegion();
  if ( v7 == STATUS_REQUEST_CANCELED )
  {
    return STATUS_INVALID_CID;
  }
  return v7;
}
