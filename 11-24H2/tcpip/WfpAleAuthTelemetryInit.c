/*
 * XREFs of WfpAleAuthTelemetryInit @ 0x140164778
 * Callers:
 *     WfpAleInitializeAuthorizationEngine @ 0x140164808 (WfpAleInitializeAuthorizationEngine.c)
 * Callees:
 *     NetioInitializeHistogram @ 0x14014E60C (NetioInitializeHistogram.c)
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
    NetioInitializeHistogram(v0 + WfpAleAuthTelemetryData + 8, 1, 0x64u, 0, 10000000, 0x74676861u);
    v0 += 48LL;
    --v1;
  }
  while ( v1 );
  return NetioInitializeWorkQueue(
           &unk_14022C5C8,
           WfpAleAuthLogHistogramDatapointWorkQueueRoutine,
           0LL,
           TcpipDeviceObject);
}
