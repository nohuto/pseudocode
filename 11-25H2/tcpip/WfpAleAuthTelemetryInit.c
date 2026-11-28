/*
 * XREFs of WfpAleAuthTelemetryInit @ 0x140164558
 * Callers:
 *     WfpAleInitializeAuthorizationEngine @ 0x1401645FC (WfpAleInitializeAuthorizationEngine.c)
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
    *(_QWORD *)(v0 + v1 + 24) = ExAllocatePool2(64LL, 400LL, 1952933985LL);
    v0 += 48LL;
  }
  while ( v0 < 144 );
  return NetioInitializeWorkQueue(
           &unk_14022C5C0,
           WfpAleAuthLogHistogramDatapointWorkQueueRoutine,
           0LL,
           TcpipDeviceObject);
}
