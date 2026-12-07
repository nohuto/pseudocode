/*
 * XREFs of ?GetContentType@?$CSpatialCrossProcessServerEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAJPEAW4SpatialContentType@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSpatialCrossProcessServerEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::GetContentType(
        __int64 a1,
        _DWORD *a2)
{
  if ( !a2 )
  {
    return 2147500035LL;
  }
  *a2 = *(_DWORD *)(a1 + 1440);
  return 0LL;
}
