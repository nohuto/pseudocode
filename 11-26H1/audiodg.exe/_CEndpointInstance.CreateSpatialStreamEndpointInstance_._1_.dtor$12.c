/*
 * XREFs of _CEndpointInstance::CreateSpatialStreamEndpointInstance_::_1_::dtor$12
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VCEndpointInstance@@U?$default_delete@VCEndpointInstance@@@wistd@@@wistd@@QEAA@XZ
 */

CEndpointInstance *__fastcall CEndpointInstance::CreateSpatialStreamEndpointInstance_::_1_::dtor_12(
        __int64 a1,
        __int64 a2)
{
  return wistd::unique_ptr<CEndpointInstance,wistd::default_delete<CEndpointInstance>>::~unique_ptr<CEndpointInstance,wistd::default_delete<CEndpointInstance>>((CEndpointInstance **)(a2 + 160));
}
