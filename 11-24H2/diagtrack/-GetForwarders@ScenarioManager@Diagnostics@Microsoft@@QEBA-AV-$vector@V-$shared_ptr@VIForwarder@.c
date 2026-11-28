/*
 * XREFs of ?GetForwarders@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18009A2B8
 * Callers:
 *     ?ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180037090 (-ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV-$set@U_GUID@@ULessGuid@@V-$alloc.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18009A5D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_18009A5D4.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Construct_in_place@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@std@@YAXAEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@0@AEBV10@@Z @ 0x18017C700 (--$_Construct_in_place@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@std@@YAXA.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x18026D2E4 (--$_Emplace_reallocate@AEBV-$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@@-$vector.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioManager::GetForwarders(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rsi
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v9; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v10; // [rsp+58h] [rbp+10h]

  v10 = a2;
  v4 = (struct _Mtx_internal_imp_t *)(a1 + 144);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 144));
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v5 = *(_QWORD **)(a1 + 176);
  v6 = (_QWORD *)*v5;
  v9 = (_QWORD *)*v5;
  while ( v6 != v5 )
  {
    v7 = a2[1];
    if ( v7 == a2[2] )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricFieldInfo>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IMetricFieldInfo> const &>(
        a2,
        a2[1],
        v6 + 8);
    }
    else
    {
      std::_Construct_in_place<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>,std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
        v7,
        v6 + 8);
      a2[1] += 16LL;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>,std::_Iterator_base0>::operator++(&v9);
    v6 = v9;
  }
  _Mtx_unlock(v4);
  return a2;
}
