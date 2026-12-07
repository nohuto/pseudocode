/*
 * XREFs of ??1?$vector@UAudioEffectInternal@@V?$allocator@UAudioEffectInternal@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CAudioStream::GetAudioEffects_::_1_::dtor$2
 *     _CAudioStream::GetControllableEffects_::_1_::dtor$2
 *     _CAudioStream::SetAudioEffect_::_1_::dtor$2
 *     _CSharedStreamGroupProxy::CompareStreamingEffectsOverrideProcessingModeParameters_::_1_::dtor$0
 *     _CSharedStreamGroupProxy::CompareStreamingEffectsOverrideProcessingModeParameters_::_1_::dtor$1
 * Callees:
 *     ?_Tidy@?$vector@UAudioEffectInternal@@V?$allocator@UAudioEffectInternal@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<AudioEffectInternal>::~vector<AudioEffectInternal>(__int64 a1)
{
  std::vector<AudioEffectInternal>::_Tidy(a1);
}
