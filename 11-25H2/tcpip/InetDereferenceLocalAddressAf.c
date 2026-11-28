/*
 * XREFs of InetDereferenceLocalAddressAf @ 0x14008F2B0
 * Callers:
 *     UdpSetDestinationEndpoint @ 0x14001FF50 (UdpSetDestinationEndpoint.c)
 *     UdpSendMessagesOnPath @ 0x140024B00 (UdpSendMessagesOnPath.c)
 *     RawSendMessagesOnPathCreation @ 0x14004BEB8 (RawSendMessagesOnPathCreation.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1400627F0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x140063E60 (TcpCreateListenerWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x140064CB0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x140064FCC (RawCleanupEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1400804D0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x140081100 (TcpBindEndpointInspectComplete.c)
 *     TcpDereferenceTimeWaitTcb @ 0x14008F170 (TcpDereferenceTimeWaitTcb.c)
 *     TcpGetConnectionObject @ 0x140093600 (TcpGetConnectionObject.c)
 *     TcpCleanupSynTcb @ 0x1400BB684 (TcpCleanupSynTcb.c)
 *     TcpSetConnectionObject @ 0x1400C11B0 (TcpSetConnectionObject.c)
 *     TcpInspectListenerRedirect @ 0x1400E7C40 (TcpInspectListenerRedirect.c)
 *     RawBindEndpointInspectComplete @ 0x1400F13D0 (RawBindEndpointInspectComplete.c)
 *     TcpEnumerateConnections @ 0x140137560 (TcpEnumerateConnections.c)
 *     TcpGetTcbConnectionParameters @ 0x14014A3E8 (TcpGetTcbConnectionParameters.c)
 *     RawContinueSetDestinationEndpoint @ 0x140159300 (RawContinueSetDestinationEndpoint.c)
 *     RawSetDestinationEndpoint @ 0x14015968C (RawSetDestinationEndpoint.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDetachNlClientComplete @ 0x14008F504 (IppDetachNlClientComplete.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetDereferenceLocalAddressAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _QWORD *v3; // rcx
  __int64 (__fastcall *v5)(); // rax
  _QWORD *v7; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+38h] [rbp-20h]
  __int128 v10; // [rsp+40h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 48);
  v3 = *(_QWORD **)(a1 + 40);
  v9 = a2;
  v8 = 0LL;
  v7 = v3;
  v10 = 0LL;
  v5 = *(__int64 (__fastcall **)())(v2 + 152);
  if ( v5 != IpNlpDereferenceLocalAddress )
    return ((__int64 (__fastcall *)(_QWORD **))v5)(&v7);
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)(*v3 + 72LL * *(unsigned __int16 *)(v3[5] + 4LL) + 556),
         0xFFFFFFFE) == 3 )
    IppDetachNlClientComplete(v3);
  return IppDereferenceLocalAddress(a2);
}
