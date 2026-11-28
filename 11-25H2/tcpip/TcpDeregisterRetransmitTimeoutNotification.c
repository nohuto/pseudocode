/*
 * XREFs of TcpDeregisterRetransmitTimeoutNotification @ 0x140154EF0
 * Callers:
 *     <none>
 * Callees:
 *     InetTransportDereferenceNsiClientContext @ 0x1401416E0 (InetTransportDereferenceNsiClientContext.c)
 */

void __fastcall TcpDeregisterRetransmitTimeoutNotification(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  *(_BYTE *)(v1 + 40) = 0;
  InetTransportDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
