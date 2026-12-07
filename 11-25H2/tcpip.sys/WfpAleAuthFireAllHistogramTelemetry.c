/*
 * XREFs of WfpAleAuthFireAllHistogramTelemetry
 * Callers:
 *     WfpAleAuthLogHistogramDatapointWorkQueueRoutine
 * Callees:
 *     WfpAleAuthHistogramUpload
 */

__int64 WfpAleAuthFireAllHistogramTelemetry()
{
  int v0; // esi
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 result; // rax

  v0 = gTrieIndexEnabled;
  v1 = 0LL;
  v2 = 3LL;
  do
  {
    result = WfpAleAuthHistogramUpload((__int16 *)(v1 + WfpAleAuthTelemetryData), 1, v0);
    v1 += 48LL;
    --v2;
  }
  while ( v2 );
  return result;
}
