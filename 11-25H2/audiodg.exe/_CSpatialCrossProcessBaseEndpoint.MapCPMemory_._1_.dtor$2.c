/*
 * XREFs of _CSpatialCrossProcessBaseEndpoint::MapCPMemory_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VSpatialBlock@@U?$default_delete@VSpatialBlock@@@std@@@std@@QEAA@XZ
 */

SpatialBlock *__fastcall CSpatialCrossProcessBaseEndpoint::MapCPMemory_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return std::unique_ptr<SpatialBlock>::~unique_ptr<SpatialBlock>((SpatialBlock **)(a2 + 128));
}
