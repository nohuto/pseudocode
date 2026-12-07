/*
 * XREFs of ?GetInitializationData@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAJPEAU_GUID@@PEAPEAXPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::GetInitializationData(
        __int64 a1,
        _OWORD *a2,
        _QWORD *a3,
        _DWORD *a4)
{
  if ( !a2 || !a4 || !a3 )
  {
    return 2147942487LL;
  }
  *a2 = *(_OWORD *)(a1 + 1400);
  *a4 = *(_DWORD *)(a1 + 1416);
  *a3 = *(_QWORD *)(a1 + 1424);
  return 0LL;
}
