/*
 * XREFs of WfpAleAuthFireAllHistogramTelemetry @ 0x1400DA0EC
 * Callers:
 *     WfpAleAuthLogHistogramDatapointWorkQueueRoutine @ 0x1400D9940 (WfpAleAuthLogHistogramDatapointWorkQueueRoutine.c)
 * Callees:
 *     WfpAleAuthHistogramUpload @ 0x1400DA140 (WfpAleAuthHistogramUpload.c)
 */

__int64 WfpAleAuthFireAllHistogramTelemetry()
{
  unsigned int v0; // esi
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 result; // rax

  v0 = gTrieIndexEnabled;
  v1 = 0LL;
  v2 = 3LL;
  do
  {
    result = WfpAleAuthHistogramUpload(v1 + WfpAleAuthTelemetryData, 1LL, v0);
    v1 += 48LL;
    --v2;
  }
  while ( v2 );
  return result;
}
