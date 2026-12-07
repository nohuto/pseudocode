/*
 * XREFs of wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset
 * Callers:
 *     ?ResetAllApplicationSpecificEndpoints@CWindowsPolicyManager@@UEAAJPEAX@Z
 *     ?RpcGetProcess@CApplicationManager@@QEAAJPEAXPEAPEAVCProcess@@@Z
 *     ?SetPersistedDefaultAudioEndpoint@ApplicationSpecificEndpointInfo@@UEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEBG@Z
 *     _ApplicationSpecificEndpointInfo::AttemptToUpdateEndpointInterfaceId_::_1_::dtor$3
 *     _ApplicationSpecificEndpointInfo::RuntimeClassInitialize_::_1_::dtor$0
 *     _CWindowsPolicyManager::InitAccessibilityAudioSettings_::_1_::dtor$0
 *     wil::details::lambda_call__lambda_9fd6737e222e7fbfa4e13aa1753d1b29___::_lambda_call__lambda_9fd6737e222e7fbfa4e13aa1753d1b29___
 * Callees:
 *     <none>
 */

RPC_STATUS __fastcall wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset(__int64 a1)
{
  RPC_STATUS result; // eax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return RpcRevertToSelf();
  }
  return result;
}
