/*
 * XREFs of _CSpatialCrossProcessBaseEndpoint_SpatialStaticControlData_V1_SpatialVolatileControlData_V0_SpatialControlData_V1_::InitializeCPMemory_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VSpatialBlock@@U?$default_delete@VSpatialBlock@@@std@@@std@@QEAA@XZ
 */

SpatialBlock *__fastcall CSpatialCrossProcessBaseEndpoint_SpatialStaticControlData_V1_SpatialVolatileControlData_V0_SpatialControlData_V1_::InitializeCPMemory_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<SpatialBlock>::~unique_ptr<SpatialBlock>((SpatialBlock **)(a2 + 80));
}
