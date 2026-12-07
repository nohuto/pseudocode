/*
 * XREFs of ?GetInitializationData@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAJPEAU_GUID@@PEAPEAXPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::GetInitializationData(
        __int64 a1,
        _OWORD *a2,
        _QWORD *a3,
        _DWORD *a4)
{
  if ( !a2 || !a4 || !a3 )
  {
    return 2147942487LL;
  }
  *a2 = *(_OWORD *)(a1 + 1432);
  *a4 = *(_DWORD *)(a1 + 1448);
  *a3 = *(_QWORD *)(a1 + 1456);
  return 0LL;
}
