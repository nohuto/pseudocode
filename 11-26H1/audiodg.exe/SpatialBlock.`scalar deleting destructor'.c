/*
 * XREFs of ??_GSpatialBlock@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAA@XZ
 *     ??1?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAA@XZ
 *     ??1?$unique_ptr@VSpatialBlock@@U?$default_delete@VSpatialBlock@@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

SpatialBlock *__fastcall SpatialBlock::`scalar deleting destructor'(SpatialBlock *this)
{
  operator delete(this);
  return this;
}
