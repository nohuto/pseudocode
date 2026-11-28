/*
 * XREFs of InetTransportDereferenceNsiClientContext @ 0x1401416E0
 * Callers:
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x140134E50 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     TcpDeregisterRetransmitTimeoutNotification @ 0x140154EF0 (TcpDeregisterRetransmitTimeoutNotification.c)
 *     TcpNotifyRetransmitTimeout @ 0x140154F10 (TcpNotifyRetransmitTimeout.c)
 * Callees:
 *     <none>
 */

void __fastcall InetTransportDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 808), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 800) + 16LL));
}
