/*
 * XREFs of _CBridgeSourceProcessNode::CreateStreamInstance_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VCEndpointInstance@@U?$default_delete@VCEndpointInstance@@@std@@@std@@QEAA@XZ
 */

CEndpointInstance *__fastcall CBridgeSourceProcessNode::CreateStreamInstance_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::unique_ptr<CEndpointInstance>::~unique_ptr<CEndpointInstance>((CEndpointInstance **)(a2 + 96));
}
