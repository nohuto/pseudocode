/*
 * XREFs of ??A?$span@H$0?0@gsl@@QEBAAEAH_K@Z
 * Callers:
 *     ?AddInternalVoiceProcessingMode@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@W4EnhancementsDisabledSupport@@@Z
 *     ?AddProcessingModeSupport_for_VSS@EffectPack@@AEAAJXZ
 *     ?AddSpatialAudioProcessingSupportForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?AugmentOEMSpeechProcessingSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@@Z
 *     ?CopyCapabilitiesFromEndpoint@EffectPack@@AEAAJXZ
 *     ?DeriveEffectiveConnectorAndEffectPackCapabilities@EffectPack@@QEAAJXZ
 *     ?DiscoverConnectorCapabilities@CEndpointCharacteristics@@AEAAJXZ
 *     ?EnsureRawSupportForBtleMic@EffectPack@@AEAAJXZ
 *     _lambda_aa98b00bee71d8174c5dd09b0aa4257e_::operator()
 * Callees:
 *     <none>
 */

__int64 __fastcall gsl::span<int,-1>::operator[](unsigned __int64 *a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  if ( a2 >= *a1 )
  {
    _o_terminate(a1, a2, a3, a4);
    __debugbreak();
    JUMPOUT(0x180040910LL);
  }
  return a1[1] + 4 * a2;
}
