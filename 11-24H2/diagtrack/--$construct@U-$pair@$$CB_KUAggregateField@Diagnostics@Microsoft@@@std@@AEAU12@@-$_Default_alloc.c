/*
 * XREFs of ??$construct@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@AEAU12@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@1@AEAU31@@Z @ 0x1802CFE1C
 * Callers:
 *     ??$?0AEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@1@@Z @ 0x1802CBC94 (--$-0AEAU-$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@-$_Tree_temp_node@V-$allocat.c)
 * Callees:
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??0?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18012C29C (--0-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$basic_.c)
 *     ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@AEBV01@@Z @ 0x18012C2D8 (--0-$vector@KV-$allocator@K@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0V?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@1@@Z @ 0x1801838A4 (--$-0V-$allocator@U-$_Tree_node@U-$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V-$vect.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>,void *>>>::construct<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>,std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField> &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx

  *(_QWORD *)a2 = *(_QWORD *)a3;
  v4 = a2 + 8;
  *(_DWORD *)(a2 + 8) = *(_DWORD *)(a3 + 8);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(a2 + 16, a3 + 16);
  *(_DWORD *)(v4 + 40) = *(_DWORD *)(a3 + 48);
  *(_QWORD *)(v4 + 48) = *(_QWORD *)(a3 + 56);
  std::vector<std::string>::vector<std::string>((_QWORD *)(v4 + 56), (_QWORD *)(a3 + 64));
  std::vector<unsigned long>::vector<unsigned long>((_QWORD *)(v4 + 80), (_QWORD *)(a3 + 88));
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(v4 + 104, a3 + 112);
  return std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>(
           (__int64 *)(v4 + 136),
           (_QWORD *)(a3 + 144));
}
