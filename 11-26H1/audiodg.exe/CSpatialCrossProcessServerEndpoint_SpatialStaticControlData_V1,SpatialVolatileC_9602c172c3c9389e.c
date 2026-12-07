/*
 * XREFs of ?GetStreamIdentifier@?$CSpatialCrossProcessServerEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAJPEA_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSpatialCrossProcessServerEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::GetStreamIdentifier(
        __int64 a1,
        _QWORD *a2)
{
  if ( !a2 )
  {
    return 2147500035LL;
  }
  *a2 = *(_QWORD *)(a1 + 1464);
  return 0LL;
}
