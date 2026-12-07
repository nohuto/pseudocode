/*
 * XREFs of ??1?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CAudioStream::GetAudioEffects_::_1_::dtor$1
 *     _CMulticastSessionManager::GetCompatibleMulticastProvider_::_1_::dtor$0
 *     _CMulticastSessionManager::GetCompatibleMulticastProvider_::_1_::dtor$2
 *     _EffectPackConfiguration::EffectPackConfiguration_::_1_::dtor$3
 * Callees:
 *     ??1?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@QEAA@XZ
 */

// attributes: thunk
void __fastcall std::vector<_GUID>::~vector<_GUID>(__int64 a1)
{
  std::vector<std::_Loop_vals_t>::~vector<std::_Loop_vals_t>(a1);
}
