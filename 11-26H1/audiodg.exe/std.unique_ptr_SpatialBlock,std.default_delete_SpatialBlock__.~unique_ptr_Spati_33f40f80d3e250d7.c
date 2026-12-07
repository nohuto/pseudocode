/*
 * XREFs of ??1?$unique_ptr@VSpatialBlock@@U?$default_delete@VSpatialBlock@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?InitializeCPMemory@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@IEAAJPEAUICrossProcessMemoryManager@@PEAUtWAVEFORMATEX@@PEBGIIIIIPEAPEAUICrossProcessMemory@@@Z
 *     ?InitializeCPMemory@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@IEAAJPEAUICrossProcessMemoryManager@@PEAUtWAVEFORMATEX@@PEBGIIIIIPEAPEAUICrossProcessMemory@@@Z
 *     _CSpatialCrossProcessBaseEndpoint_SpatialStaticControlData_V1_SpatialVolatileControlData_V0_SpatialControlData_V1_::InitializeCPMemory_::_1_::dtor$1
 * Callees:
 *     ??_GSpatialBlock@@QEAAPEAXI@Z
 */

SpatialBlock *__fastcall std::unique_ptr<SpatialBlock>::~unique_ptr<SpatialBlock>(SpatialBlock **a1)
{
  SpatialBlock *v1; // rcx
  SpatialBlock *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return SpatialBlock::`scalar deleting destructor'(v1);
  }
  return result;
}
