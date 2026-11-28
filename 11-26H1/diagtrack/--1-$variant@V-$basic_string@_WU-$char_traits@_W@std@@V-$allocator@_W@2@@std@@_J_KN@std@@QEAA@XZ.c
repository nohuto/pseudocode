/*
 * XREFs of ??1?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAA@XZ @ 0x1800FACE4
 * Callers:
 *     ?Evaluate@FilterOperator@Diagnostics@Microsoft@@UEAAJAEAUScriptTriggerSelector@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@6@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x1800F9D60 (-Evaluate@FilterOperator@Diagnostics@Microsoft@@UEAAJAEAUScriptTriggerSelector@23@AEBV-$map@U-$p.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_1_::dtor$5 @ 0x180368A2C (_Microsoft--Diagnostics--TriggerAggregator--AddTrigger_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::FilterOperator::Evaluate_::_1_::dtor$3 @ 0x18036AC13 (_Microsoft--Diagnostics--FilterOperator--Evaluate_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::FilterFunction::Evaluate_::_1_::dtor$1 @ 0x18036ACA1 (_Microsoft--Diagnostics--FilterFunction--Evaluate_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::FilterAssign::Evaluate_::_1_::dtor$2 @ 0x18036AD13 (_Microsoft--Diagnostics--FilterAssign--Evaluate_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields_::_1_::dtor$5 @ 0x18036ADAF (_Microsoft--Diagnostics--ITriggerInst--PopulateAggregationKeyFields_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::FilterFunction::DeferredWorkState::DeferredWorkState_::_1_::dtor$0 @ 0x18036BE85 (_Microsoft--Diagnostics--FilterFunction--DeferredWorkState--DeferredWorkState_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::FilterOperator::Evaluate_::_1_::dtor$2 @ 0x18036E9EC (_Microsoft--Diagnostics--FilterOperator--Evaluate_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata_::_1_::dtor$20 @ 0x180374DF5 (_Microsoft--Diagnostics--ITriggerInst--SetAggregatedEventMetadata_--_1_--dtor$20.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
double __fastcall std::variant<std::wstring,__int64,unsigned __int64,double>::~variant<std::wstring,__int64,unsigned __int64,double>(
        __int64 a1)
{
  return std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>(a1);
}
