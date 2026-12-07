/*
 * XREFs of NtAlpcAcceptConnectPort
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpAcceptConnectPort
 *     KeLeaveCriticalRegion
 */

NTSTATUS NtAlpcAcceptConnectPort(
        PHANDLE PortHandle,
        HANDLE ConnectionPortHandle,
        ULONG Flags,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PALPC_PORT_ATTRIBUTES PortAttributes,
        PVOID PortContext,
        PPORT_MESSAGE ConnectionRequest,
        PALPC_MESSAGE_ATTRIBUTES ConnectionMessageAttributes,
        BOOLEAN AcceptConnection)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v10; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v10 = AlpcpAcceptConnectPort(
          PortHandle,
          Flags & 0xC0000000,
          ConnectionPortHandle,
          (__int64)ObjectAttributes,
          PortAttributes,
          (__int64)PortContext,
          ConnectionRequest,
          (int *)ConnectionMessageAttributes,
          AcceptConnection,
          0LL,
          0LL,
          0);
  KeLeaveCriticalRegion();
  return v10;
}
