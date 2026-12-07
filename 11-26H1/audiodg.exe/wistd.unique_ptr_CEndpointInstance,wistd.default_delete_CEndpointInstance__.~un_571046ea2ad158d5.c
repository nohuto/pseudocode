/*
 * XREFs of ??1?$unique_ptr@VCEndpointInstance@@U?$default_delete@VCEndpointInstance@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     _CEndpointInstance::CreateDeviceEndpointInstance_::_1_::dtor$13
 *     _CEndpointInstance::CreateSpatialStreamEndpointInstance_::_1_::dtor$12
 * Callees:
 *     ??_GCEndpointInstance@@QEAAPEAXI@Z
 */

CEndpointInstance *__fastcall wistd::unique_ptr<CEndpointInstance,wistd::default_delete<CEndpointInstance>>::~unique_ptr<CEndpointInstance,wistd::default_delete<CEndpointInstance>>(
        CEndpointInstance **a1)
{
  CEndpointInstance *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return CEndpointInstance::`scalar deleting destructor'(result);
  }
  return result;
}
