/*
 * XREFs of ??_E?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void *__fastcall CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::`vector deleting destructor'(
        void *Block,
        char a2)
{
  CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::~CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>((__int64)Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
