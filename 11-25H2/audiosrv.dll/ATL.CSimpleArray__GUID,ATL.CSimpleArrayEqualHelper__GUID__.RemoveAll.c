/*
 * XREFs of ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 * Callers:
 *     ??1EffectPack@@QEAA@XZ
 *     ??1SystemEffectChainDescriptor@@QEAA@XZ
 *     ??1SystemEffectDescriptor@@QEAA@XZ
 *     ??4?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAV01@AEBV01@@Z
 *     ?AddInternalVoiceProcessingMode@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@W4EnhancementsDisabledSupport@@@Z
 *     ?AddSpatialAudioProcessingSupportForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?CreateDriverEffectPackConfiguration@EffectPackConfiguration@@SAJPEAUIPropertyStore@@0AEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@@Z
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJU_GUID@@IPEBU2@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?DeriveAndCacheMixFormatsForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?FixupProcessingModeSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetAECInsertionPolicy@EffectPolicy@@SAJPEAVEffectPack@@PEAUIPropertyStore@@PEAVSystemEffectDescriptor@@U_GUID@@PEAW4INBOX_AEC_INSERTION_POLICY@@AEAU_AEC_POLICY_RESULTS@@@Z
 *     ?GetDefaultEffectChainClsids@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@PEAIPEAPEAU_GUID@@@Z
 *     ?GetDelayedAECInsertionPolicy@EffectPolicy@@SAJPEAVEffectPack@@PEAUIPropertyStore@@PEAVSystemEffectDescriptor@@U_GUID@@PEAW4INBOX_AEC_INSERTION_POLICY@@AEAU_AEC_POLICY_RESULTS@@@Z
 *     ?GetSupportedProcessingModes@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@W4SED_ENHANCEMENTSENABLESTATE@@@Z
 *     ?InitializeCriticalAPOMetadata@EffectPack@@QEAAJXZ
 *     ?PublishProcessingModeTelemetry@EffectPack@@QEAAXXZ
 *     ?ReplaceEffectChain@SystemEffectChainDescriptor@@IEAAJIPEBU_GUID@@I0@Z
 *     ?SetDefaultEffectChain@SystemEffectDescriptor@@QEAAJU_GUID@@IPEBU2@@Z
 *     ?UpdateEffectsInOverridingChain@SystemEffectDescriptor@@QEAAJPEAVSystemEffectChainDescriptor@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@@Z
 *     __lambda_48ff5183603888cd83f9eaf61dd80d60_::operator()_::_1_::dtor$1
 *     _EffectPack::AddSpatialAudioProcessingSupportForConnector_::_1_::dtor$8
 *     _EffectPack::CanBuildProcessingModesOnRawConnector_::_1_::dtor$0
 *     _EffectPack::PublishProcessingModeTelemetry_::_1_::dtor$0
 *     _EffectPackConfiguration::CreateDriverEffectPackConfiguration_::_1_::dtor$1
 *     _EffectPolicy::GetAECInsertionPolicy_::_1_::dtor$0
 *     _EffectPolicy::GetDelayedAECInsertionPolicy_::_1_::dtor$4
 *     _lambda_21bb52552dca50bd40a51d823a555e21_::operator()
 *     _lambda_48ff5183603888cd83f9eaf61dd80d60_::operator()
 *     _lambda_e14f3e19bcc637b124e623d61c2a7031_::operator()
 *     _SystemEffectDescriptor::CreateOverridingChain_::_1_::dtor$1
 *     _SystemEffectDescriptor::CreateOverridingChain_::_1_::dtor$1_0
 *     _SystemEffectDescriptor::UpdateEffectsInOverridingChain_::_1_::dtor$0
 *     _SystemEffectDescriptor::UpdateEffectsInOverridingChain_::_1_::dtor$2
 *     _SystemEffectDescriptor::UpdateEffectsInOverridingChain_::_1_::dtor$3
 * Callees:
 *     <none>
 */

void __fastcall ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(_DWORD *a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    free(v2);
    *(_QWORD *)a1 = 0LL;
  }
  a1[2] = 0;
  a1[3] = 0;
}
