/*
 * XREFs of ?GetContentType@?$CSpatialCrossProcessServerEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAJPEAW4SpatialContentType@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSpatialCrossProcessServerEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::GetContentType(
        __int64 a1,
        _DWORD *a2)
{
  if ( !a2 )
  {
    return 2147500035LL;
  }
  *a2 = *(_DWORD *)(a1 + 1472);
  return 0LL;
}
