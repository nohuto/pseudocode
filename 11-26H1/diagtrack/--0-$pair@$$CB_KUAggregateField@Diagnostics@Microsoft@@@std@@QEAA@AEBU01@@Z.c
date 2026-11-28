/*
 * XREFs of ??0?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@QEAA@AEBU01@@Z @ 0x1800AB4B8
 * Callers:
 *     ??$?0AEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@1@@Z @ 0x1800AB440 (--$-0AEAU-$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@-$_Tree_temp_node@V-$allocat.c)
 * Callees:
 *     ??0?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180077BA4 (--0-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$basic_.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0V?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@1@@Z @ 0x1800ABC14 (--$-0V-$allocator@U-$_Tree_node@U-$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V-$vect.c)
 *     ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@AEBV01@@Z @ 0x1800ABDB8 (--0-$vector@KV-$allocator@K@std@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rbx

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v4 = a1 + 8;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  std::wstring::wstring(a1 + 16, a2 + 16);
  *(_DWORD *)(v4 + 40) = *(_DWORD *)(a2 + 48);
  *(_QWORD *)(v4 + 48) = *(_QWORD *)(a2 + 56);
  std::vector<std::string>::vector<std::string>((_QWORD *)(v4 + 56), (__int64 *)(a2 + 64));
  std::vector<unsigned long>::vector<unsigned long>(v4 + 80, a2 + 88);
  std::wstring::wstring(v4 + 104, a2 + 112);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>(
    v4 + 136,
    a2 + 144);
  return a1;
}
