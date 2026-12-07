/*
 * XREFs of ??1?$_Func_class@X$$V@std@@QEAA@XZ
 * Callers:
 *     __lambda_21bb52552dca50bd40a51d823a555e21_::operator()_::_1_::dtor$0
 *     __lambda_530575f8b419a08780554bb070101504_::operator()_::_1_::dtor$9
 *     __WaitTask::Initialize_::_1_::dtor$0
 *     _AudioModeEffectsWatcher::PopulateControllableEffects_::_1_::dtor$1
 *     _CAudioSession::PostStateCheckExpirationWork_::_1_::dtor$7
 *     _CBtAudioResourceManagerBase::RegisterBidirectionalModeChangedCallback_::_1_::dtor$0
 *     _CCompositeSystemEffect::ChainedAposSupportInterface_IApoAuxiliaryInputConfiguration__::_1_::dtor$0
 *     _CEndpointCharacteristics::RuntimeClassInitialize_::_1_::dtor$15
 *     _CProcessSubmixManager::GetAppSubmixClientContextHelper_::_1_::dtor$4
 *     _CSerialWorkQueue::QueueRecurringItem_::_1_::dtor$0
 *     _CSerialWorkQueue::QueueWorkItem_::_1_::dtor$5
 *     _CWorkFifo::ScheduleWorkItem_::_1_::dtor$0
 *     _DeviceGraphStore::GetSubmixesForApplication_::_1_::dtor$0
 *     _EffectPack::AugmentOEMSpeechProcessingSupport_::_1_::dtor$3
 *     _EffectPack::CanProcessingModeBeParameterized_::_1_::dtor$4
 *     _EffectPack::GetInitializedSystemEffectInterface_::_1_::dtor$49
 *     _EffectPackConfigurationManager::AddEffectPackConfigurationToEndpoints_::_1_::dtor$2
 *     _EffectPackConfigurationManager::RemoveEffectPackConfigurationFromEndpoints_::_1_::dtor$0
 *     _std::function_long___cdecl(SystemEffectDescriptor___SystemEffectChainDescriptor__)_::function_long___cdecl(SystemEffectDescriptor___SystemEffectChainDescriptor__)__::_1_::dtor$0
 *     _SystemEffectChainDescriptor::MarkAsUnresolved_::_1_::dtor$0
 *     _SystemEffectDescriptor::CreateOverridingChain_::_1_::dtor$0
 *     _SystemEffectDescriptor::CreateOverridingChain_::_1_::dtor$0_0
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall std::_Func_class<void,>::~_Func_class<void,>(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, a2);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  return result;
}
