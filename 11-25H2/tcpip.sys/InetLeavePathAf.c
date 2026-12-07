/*
 * XREFs of InetLeavePathAf
 * Callers:
 *     RawCleanupEndpoint
 *     RawContinueSetDestinationEndpoint
 *     RawDeliverDatagrams
 *     RawSendMessagesOnPathCreation
 *     TcpCleanupTcbWorkQueueRoutine
 *     UdpCleanupEndpointWorkQueueRoutine
 *     UdpDeliverDatagrams
 *     UdpSetDestinationEndpoint
 * Callees:
 *     _guard_dispatch_icall
 *     IppDereferencePathPrimitive
 */

void __fastcall InetLeavePathAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v3)(); // rax
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v4[1] = 0LL;
  v4[0] = a2;
  v3 = *(__int64 (__fastcall **)())(v2 + 72);
  if ( v3 == IpNlpLeavePath )
  {
    *(_DWORD *)(a2 + 104) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    IppDereferencePathPrimitive((unsigned __int16 *)a2);
  }
  else
  {
    ((void (__fastcall *)(_QWORD *, __int64, __int64))v3)(v4, a2, a2);
  }
}
