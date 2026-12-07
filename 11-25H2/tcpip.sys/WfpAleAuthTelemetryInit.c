/*
 * XREFs of WfpAleAuthTelemetryInit
 * Callers:
 *     WfpAleInitializeAuthorizationEngine
 * Callees:
 *     <none>
 */

__int64 WfpAleAuthTelemetryInit()
{
  __int64 v0; // rdi
  __int64 v1; // rbx

  v0 = 0LL;
  WfpAleAuthTelemetryData = (__int64)&unk_140229EE0;
  do
  {
    v1 = WfpAleAuthTelemetryData;
    *(_DWORD *)(v0 + WfpAleAuthTelemetryData + 16) = 0;
    *(_DWORD *)(v0 + v1 + 8) = 1;
    *(_WORD *)(v0 + v1 + 12) = 100;
    *(_DWORD *)(v0 + v1 + 20) = 10000000;
    *(_QWORD *)(v0 + v1 + 24) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x190uLL, 'tgha');
    v0 += 48LL;
  }
  while ( v0 < 144 );
  return NetioInitializeWorkQueue(
           (__int64)&unk_14022C5C0,
           (__int64)WfpAleAuthLogHistogramDatapointWorkQueueRoutine,
           0LL,
           (__int64)TcpipDeviceObject);
}
