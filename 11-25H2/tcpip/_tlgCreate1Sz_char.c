/*
 * XREFs of _tlgCreate1Sz_char @ 0x1400F6D10
 * Callers:
 *     IpNlpSetSessionInfo @ 0x14008C210 (IpNlpSetSessionInfo.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400D8AC0 (IpGetAllResolveNeighborParameters.c)
 *     TcpTraceConnectionSummary @ 0x14010DC98 (TcpTraceConnectionSummary.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x140118A40 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     Ipv6pFragmentPacketHelper @ 0x14013BDB0 (Ipv6pFragmentPacketHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tlgCreate1Sz_char(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( a2[v2] );
    result = (unsigned int)(v2 + 1);
  }
  else
  {
    a2 = &unk_1401E45F5;
    result = 1LL;
  }
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = result;
  *(_DWORD *)(a1 + 12) = 0;
  return result;
}
