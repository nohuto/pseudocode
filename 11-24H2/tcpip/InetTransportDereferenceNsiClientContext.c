/*
 * XREFs of InetTransportDereferenceNsiClientContext @ 0x140141550
 * Callers:
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x140134CC0 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     TcpDeregisterRetransmitTimeoutNotification @ 0x140155110 (TcpDeregisterRetransmitTimeoutNotification.c)
 *     TcpNotifyRetransmitTimeout @ 0x140155130 (TcpNotifyRetransmitTimeout.c)
 * Callees:
 *     <none>
 */

void __fastcall InetTransportDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 808), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 800) + 16LL));
}
