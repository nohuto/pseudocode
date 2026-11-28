/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180101EAC
 * Callers:
 *     ??1?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180101E70 (--1-$_Tree_temp_node_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@U-$pair@K$$CBV-$basic_.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180101E7C (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801FC268 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@U-$pair@K$$CBV-$basic_string.c)
 *     _Microsoft::Diagnostics::TransitionDef::IsSatisfied_::_1_::dtor$10 @ 0x180368E30 (_Microsoft--Diagnostics--TransitionDef--IsSatisfied_--_1_--dtor$10.c)
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__std::vector_std::shared_ptr_Microsoft::Diagnostics::IMetricEventSettings__std::allocator_std::shared_ptr_Microsoft::Diagnostics::IMetricEventSettings________void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__std::vector_std::shared_ptr_Microsoft::Diagnostics::IMetricEventSettings__std::allocator_std::shared_ptr_Microsoft::Diagnostics::IMetricEventSettings________void________std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____&_std::vector_std::shared_ptr_Microsoft::Diagnostics::IMetricEventSettings__std::allocator_std::shared_ptr_Microsoft::Diagnostics::IMetricEventSettings________::_1_::dtor$1 @ 0x18036EF13 (_std--_Tree_temp_node_std--allocator_std--_Tree_node_std--pair_std--basic_string_wc_ea_18036EF13.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>,void *>>>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
    return std::_Deallocate<16>(v1, 88LL);
  return result;
}
