/*
 * XREFs of ?UpdateLatency@?$CSpatialCrossProcessServerEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAJ_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSpatialCrossProcessServerEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::UpdateLatency(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a1 + 64) += a2;
  return 0LL;
}
