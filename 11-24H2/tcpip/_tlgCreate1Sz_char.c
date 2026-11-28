/*
 * XREFs of _tlgCreate1Sz_char @ 0x1400F6A70
 * Callers:
 *     IpNlpSetSessionInfo @ 0x14008BE50 (IpNlpSetSessionInfo.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400DBBA0 (IpGetAllResolveNeighborParameters.c)
 *     TcpTraceConnectionSummary @ 0x14010D9F8 (TcpTraceConnectionSummary.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1401187A0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     NetioHistogramUpload @ 0x14012F2B0 (NetioHistogramUpload.c)
 *     Ipv6pFragmentPacketHelper @ 0x14013BC20 (Ipv6pFragmentPacketHelper.c)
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
    a2 = &unk_1401E466D;
    result = 1LL;
  }
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = result;
  *(_DWORD *)(a1 + 12) = 0;
  return result;
}
