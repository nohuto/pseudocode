/*
 * XREFs of IpGetIpv6OutUsagePercent @ 0x140174FB8
 * Callers:
 *     TcpipHealthTelemetryTimerRoutine @ 0x140142680 (TcpipHealthTelemetryTimerRoutine.c)
 * Callees:
 *     <none>
 */

unsigned __int64 IpGetIpv6OutUsagePercent()
{
  ULONG MaximumProcessorCount; // eax
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v5; // rax
  __int64 v6; // rcx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = 0LL;
  v2 = 0LL;
  if ( MaximumProcessorCount )
  {
    v3 = 0LL;
    v4 = MaximumProcessorCount;
    do
    {
      v3 += 256LL;
      v1 += *(_QWORD *)(v3 + qword_140220828 - 200);
      v2 += *(_QWORD *)(v3 + qword_1402271D8 - 200);
      --v4;
    }
    while ( v4 );
  }
  v5 = v1 - qword_14022A1F0;
  v6 = v2 - qword_14022A220;
  qword_14022A220 = v2;
  qword_14022A1F0 = v1;
  if ( v6 + v5 )
    return 100 * v6 / (unsigned __int64)(v6 + v5);
  else
    return 0LL;
}
