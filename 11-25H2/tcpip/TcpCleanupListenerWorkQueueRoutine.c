/*
 * XREFs of TcpCleanupListenerWorkQueueRoutine @ 0x1400627F0
 * Callers:
 *     TcpDereferenceListener @ 0x140062770 (TcpDereferenceListener.c)
 *     TcpEnumerateListeners @ 0x1401382B0 (TcpEnumerateListeners.c)
 * Callees:
 *     InetDereferenceClient @ 0x140063D80 (InetDereferenceClient.c)
 *     InetCleanupSs @ 0x140063DC0 (InetCleanupSs.c)
 *     TcpipTraceActivityIDStop @ 0x14008F240 (TcpipTraceActivityIDStop.c)
 *     InetDereferenceLocalAddressAf @ 0x14008F2B0 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 *     _InetDereferenceCompartmentAf @ 0x14008F3F0 (_InetDereferenceCompartmentAf.c)
 *     InetInspectCleanupEndpoint @ 0x14008F5C0 (InetInspectCleanupEndpoint.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14014054C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

void __fastcall TcpCleanupListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx

  do
  {
    v2 = a1;
    v3 = a1;
    a1 = (_QWORD *)*a1;
    if ( (*(_DWORD *)(v2 - 15) & 0x40) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("TCP_LISTENER was cleaned up without being closed");
    v4 = *(v2 - 6);
    if ( v4 )
      InetDereferenceLocalAddressAf(*(v2 - 5), v4);
    v5 = *(v2 - 5);
    if ( v5 != *(v2 - 13) )
      InetDereferenceAf(v5);
    if ( *(v2 - 8) )
      InetInspectCleanupEndpoint();
    InetCleanupSs(v2 + 16, *(v2 - 13));
    v6 = *(v2 - 11);
    if ( v6 )
      ObDereferenceSecurityDescriptor(v6, 1LL);
    ObfDereferenceObject((PVOID)*(v2 - 12));
    if ( *(v2 - 7) )
      InetDereferenceCompartmentAf(*(v2 - 13));
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)v2[10]);
    InetDereferenceAf(*(v2 - 13));
    InetDereferenceClient(*(v2 - 14));
    TcpipTraceActivityIDStop(v3 - 19, 3LL);
    ExFreePoolWithTag(v3 - 19, 0);
  }
  while ( a1 );
}
