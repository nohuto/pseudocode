/*
 * XREFs of NtAlpcConnectPort
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpConnectPort
 */

NTSTATUS NtAlpcConnectPort(
        PHANDLE PortHandle,
        PCUNICODE_STRING PortName,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PALPC_PORT_ATTRIBUTES PortAttributes,
        ULONG Flags,
        PSID RequiredServerSid,
        PPORT_MESSAGE ConnectionMessage,
        PSIZE_T BufferLength,
        PALPC_MESSAGE_ATTRIBUTES OutMessageAttributes,
        PALPC_MESSAGE_ATTRIBUTES InMessageAttributes,
        PLARGE_INTEGER Timeout)
{
  return AlpcpConnectPort(
           PortHandle,
           (unsigned __int64)PortName,
           0LL,
           (__int64)ObjectAttributes,
           PortAttributes,
           Flags,
           0LL,
           RequiredServerSid,
           (__int64)ConnectionMessage,
           BufferLength,
           (int *)OutMessageAttributes,
           (int *)InMessageAttributes,
           Timeout);
}
