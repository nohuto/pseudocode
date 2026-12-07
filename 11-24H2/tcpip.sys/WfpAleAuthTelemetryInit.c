/*
 * XREFs of WfpAleAuthTelemetryInit
 * Callers:
 *     WfpAleInitializeAuthorizationEngine
 * Callees:
 *     NetioInitializeHistogram
 */

__int64 WfpAleAuthTelemetryInit()
{
  __int64 v0; // rbx
  __int64 v1; // rdi

  v0 = 0LL;
  WfpAleAuthTelemetryData = (__int64)&unk_140229EE0;
  v1 = 3LL;
  do
  {
    NetioInitializeHistogram(v0 + WfpAleAuthTelemetryData + 8, 1, 0x64u, 0, 10000000, 'tgha');
    v0 += 48LL;
    --v1;
  }
  while ( v1 );
  return NetioInitializeWorkQueue(
           (__int64)&unk_14022C5C8,
           (__int64)WfpAleAuthLogHistogramDatapointWorkQueueRoutine,
           0LL,
           (__int64)TcpipDeviceObject);
}
