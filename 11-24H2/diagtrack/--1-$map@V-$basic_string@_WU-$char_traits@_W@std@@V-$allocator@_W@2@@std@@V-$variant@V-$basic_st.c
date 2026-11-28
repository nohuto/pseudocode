/*
 * XREFs of ??1?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@std@@QEAA@XZ @ 0x1801411A8
 * Callers:
 *     _Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_1_::dtor$0 @ 0x1803575AC (_Microsoft--Diagnostics--ScriptFilter--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_1_::dtor$4 @ 0x18035B9D1 (_Microsoft--Diagnostics--TriggerAggregator--AddTrigger_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata_::_1_::dtor$19 @ 0x18035BCC5 (_Microsoft--Diagnostics--ITriggerInst--SetAggregatedEventMetadata_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields_::_1_::dtor$4 @ 0x180375166 (_Microsoft--Diagnostics--ITriggerInst--PopulateAggregationKeyFields_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::map<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>>::~map<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>>(
        void **a1)
{
  std::_Tree<std::_Tmap_traits<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::variant<std::wstring,__int64,unsigned __int64,double>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::variant<std::wstring,__int64,unsigned __int64,double>>>,0>>(a1);
}
