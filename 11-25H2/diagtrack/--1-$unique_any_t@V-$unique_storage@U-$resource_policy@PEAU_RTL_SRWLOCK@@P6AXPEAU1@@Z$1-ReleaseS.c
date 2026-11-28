/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18010FDA4
 * Callers:
 *     ?ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180037090 (-ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV-$set@U_GUID@@ULessGuid@@V-$alloc.c)
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@better_enums@@AEAV?$bitset@$0L@@6@@Z @ 0x1802123AC (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 *     ?CaptureState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBVETWForwarder@23@@Z @ 0x1802BC604 (-CaptureState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBVETWForwarder@23@@Z.c)
 *     ?DisableProvider@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x1802BC680 (-DisableProvider@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z.c)
 *     ?UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802BE400 (-UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::UpdateDisallowList_::_1_::dtor$2 @ 0x180355D9C (_Microsoft--Diagnostics--ETWConsumer--UpdateDisallowList_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ETWConsumer::StartConsumingSingleForwarder_::_1_::dtor$0 @ 0x180355DAE (_Microsoft--Diagnostics--ETWConsumer--StartConsumingSingleForwarder_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::SerializeTriggerSettings_::_1_::dtor$0 @ 0x18036140A (_Microsoft--Diagnostics--ScenarioManager--SerializeTriggerSettings_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventBlockCache::EvaluateBlockReasons_::_1_::dtor$0 @ 0x18036A090 (_Microsoft--Diagnostics--EventBlockCache--EvaluateBlockReasons_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
        RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
    ReleaseSRWLockShared(v1);
}
