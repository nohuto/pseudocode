/*
 * XREFs of ??_G?$CSpatialCrossProcessServerEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSpatialCrossProcessServerEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

_QWORD *__fastcall CSpatialCrossProcessServerEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::`scalar deleting destructor'(
        _QWORD *Block,
        __int64 a2,
        __int64 a3)
{
  char v3; // bl

  v3 = a2;
  CSpatialCrossProcessServerEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::~CSpatialCrossProcessServerEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>(
    Block,
    a2,
    a3);
  if ( (v3 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
