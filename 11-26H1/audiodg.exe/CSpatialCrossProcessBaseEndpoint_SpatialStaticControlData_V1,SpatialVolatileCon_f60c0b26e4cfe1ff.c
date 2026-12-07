/*
 * XREFs of ?SetStreamFlags@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::SetStreamFlags(
        __int64 a1,
        int a2)
{
  *(_DWORD *)(a1 + 100) = a2;
  return 0LL;
}
