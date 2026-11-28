/*
 * XREFs of InetLeavePathAf @ 0x140014C20
 * Callers:
 *     UdpSetDestinationEndpoint @ 0x14001FF50 (UdpSetDestinationEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14002BB70 (TcpCleanupTcbWorkQueueRoutine.c)
 *     RawSendMessagesOnPathCreation @ 0x14004BEB8 (RawSendMessagesOnPathCreation.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x140064CB0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x140064FCC (RawCleanupEndpoint.c)
 *     UdpDeliverDatagrams @ 0x140066888 (UdpDeliverDatagrams.c)
 *     RawDeliverDatagrams @ 0x1400689C0 (RawDeliverDatagrams.c)
 *     RawContinueSetDestinationEndpoint @ 0x140159300 (RawContinueSetDestinationEndpoint.c)
 * Callees:
 *     IppDereferencePathPrimitive @ 0x140014CB0 (IppDereferencePathPrimitive.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetLeavePathAf(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v3)(); // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v5[1] = 0LL;
  v5[0] = a2;
  v3 = *(__int64 (__fastcall **)())(v2 + 72);
  if ( v3 != IpNlpLeavePath )
    return ((__int64 (__fastcall *)(_QWORD *, _DWORD *, _DWORD *))v3)(v5, a2, a2);
  a2[26] = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  return IppDereferencePathPrimitive(a2);
}
