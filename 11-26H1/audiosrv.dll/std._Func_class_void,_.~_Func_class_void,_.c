/*
 * XREFs of ??1?$_Func_class@X$$V@std@@QEAA@XZ
 * Callers:
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AX_N@Z@std@@@std@@@std@@YAXPEAV?$function@$$A6AX_N@Z@0@QEAV10@AEAV?$allocator@V?$function@$$A6AX_N@Z@std@@@0@@Z
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$function@$$A6AX_N@Z@std@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CB_KV?$function@$$A6AX_N@Z@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$function@$$A6AX_N@Z@std@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??0?$function@$$A6A_NPEAUIAudioStreamInfo@@@Z@std@@QEAA@$$QEAV01@@Z
 *     ??0?$function@$$A6AXPEAUIAudioStreamInfo@@@Z@std@@QEAA@$$QEAV01@@Z
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$function@$$A6AX_N@Z@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ??4?$function@$$A6AX_N@Z@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$function@$$A6AXXZ@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Reset_move@?$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z
 *     ?ForEachStream@CBaseStreamGroupProxy@@UEAAXV?$function@$$A6AXPEAUIAudioStreamInfo@@@Z@std@@@Z
 *     ?ForEachStream@CProcessSubmixProxy@@UEAAXV?$function@$$A6AXPEAUIAudioStreamInfo@@@Z@std@@@Z
 *     ?GetAppSubmixClientContextHelper@CProcessSubmixManager@@AEAAJKW4ProcessSubmixCapture@@PEBGPEAUIAudioProcess@@PEAPEAVCAppSubmixClient@@@Z
 *     ?Initialize@_WaitTask@@QEAAJPEAXV?$function@$$A6AXXZ@std@@PEAVCSerialWorkQueue@@@Z
 *     ?Initialize@WorkItem@CWorkFifo@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     ?QueueRecurringWaitItem@CSerialWorkQueue@@QEAAJPEAXV?$function@$$A6AXXZ@std@@AEAV?$unique_ptr@U_WaitTask@@U?$default_delete@U_WaitTask@@@std@@@3@@Z
 *     ?QueueWaitItemInternal@CSerialWorkQueue@@AEAAJPEAXP6AXPEAU_TP_CALLBACK_INSTANCE@@0PEAU_TP_WAIT@@J@ZV?$function@$$A6AXXZ@std@@AEAV?$unique_ptr@U_WaitTask@@U?$default_delete@U_WaitTask@@@std@@@5@@Z
 *     ?ReevaluateStreamsOnStreamGroup@CAudioResourceManager@@UEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUIStreamGroupProxy@@@Z
 *     ?RegisterBidirectionalModeChangedCallback@CBtAudioResourceManagerBase@@UEAAJV?$function@$$A6AXXZ@std@@PEAI@Z
 *     ?RegisterCallback@CBtAudioResourceManagerBase@@UEAAJV?$function@$$A6AX_N@Z@std@@PEAI@Z
 *     ?ScheduleWorkItem@CWorkFifo@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     __lambda_37017b65805f6e5163fa8d3479b04443_::operator()_::_1_::dtor$0
 *     __lambda_530575f8b419a08780554bb070101504_::operator()_::_1_::dtor$9
 *     __WaitTask::Initialize_::_1_::dtor$0
 *     _AudioModeEffectsWatcher::PopulateControllableEffects_::_1_::dtor$1
 *     _CAudioSession::PostStateCheckExpirationWork_::_1_::dtor$7
 *     _CCompositeSystemEffect::ChainedAposSupportInterface_IApoAuxiliaryInputConfiguration__::_1_::dtor$0
 *     _CEndpointCharacteristics::EffectsChainIsValid_::_1_::dtor$0
 *     _CEndpointCharacteristics::RuntimeClassInitialize_::_1_::dtor$15
 *     _CProcessSubmixManager::GetAppSubmixClientContextHelper_::_1_::dtor$4
 *     _CSerialWorkQueue::QueueRecurringItem_::_1_::dtor$0
 *     _CSerialWorkQueue::QueueRecurringWaitItem_::_1_::dtor$0
 *     _CSerialWorkQueue::QueueWorkItem_::_1_::dtor$0
 *     _CSerialWorkQueue::QueueWorkItem_::_1_::dtor$5
 *     _CWorkFifo::ScheduleWorkItem_::_1_::dtor$0
 *     _DeviceGraphStore::GetSubmixHelper_::_1_::dtor$0
 *     _EffectPack::CanProcessingModeBeParameterized_::_1_::dtor$4
 *     _EffectPackConfigurationManager::AddEffectPackConfigurationToEndpoints_::_1_::dtor$2
 *     _std::function_long___cdecl(SystemEffectDescriptor___SystemEffectChainDescriptor__)_::function_long___cdecl(SystemEffectDescriptor___SystemEffectChainDescriptor__)__::_1_::dtor$0
 *     _SystemEffectChainDescriptor::MarkAsUnresolved_::_1_::dtor$0
 *     _SystemEffectDescriptor::CreateOverridingChain_::_1_::dtor$0
 *     _SystemEffectDescriptor::CreateOverridingChain_::_1_::dtor$0_0
 *     _SystemEffectDescriptor::CreateOverridingChain_::_1_::dtor$5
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
