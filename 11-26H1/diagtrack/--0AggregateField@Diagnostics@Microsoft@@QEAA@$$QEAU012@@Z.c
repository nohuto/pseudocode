/*
 * XREFs of ??0AggregateField@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18005AEBC
 * Callers:
 *     ??$?0AEA_KUAggregateField@Diagnostics@Microsoft@@$0A@@?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@QEAA@AEA_K$$QEAUAggregateField@Diagnostics@Microsoft@@@Z @ 0x18005AE90 (--$-0AEA_KUAggregateField@Diagnostics@Microsoft@@$0A@@-$pair@$$CB_KUAggregateField@Diagnostics@M.c)
 *     ??$_Emplace@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@$$QEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@1@@Z @ 0x18005AFFC (--$_Emplace@U-$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@-$_Tree@V-$_Tmap_traits@.c)
 *     ?StoreAggregateFieldData@UtcJsonEtwReader@@AEAAXVJsonIterator@@E@Z @ 0x18005B1A0 (-StoreAggregateFieldData@UtcJsonEtwReader@@AEAAXVJsonIterator@@E@Z.c)
 * Callees:
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@1@@Z @ 0x18001A7B4 (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U-$pair@$$CBVFieldAggregationMode@Diagnostics@Microso.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AggregateField::AggregateField(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rcx

  *(_DWORD *)a1 = *(_DWORD *)a2;
  v4 = a1 + 8;
  *(_OWORD *)v4 = 0LL;
  *(_QWORD *)(v4 + 16) = 0LL;
  *(_QWORD *)(v4 + 24) = 0LL;
  std::wstring::_Take_contents(v4, a2 + 8);
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  v5 = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a2 + 72) = v6;
  v7 = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a2 + 64) = v6;
  v8 = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a2 + 56) = v6;
  *(_QWORD *)(a1 + 56) = v8;
  *(_QWORD *)(a1 + 64) = v7;
  *(_QWORD *)(a1 + 72) = v5;
  v9 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)(a2 + 96) = v6;
  v10 = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(a2 + 88) = v6;
  v11 = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a2 + 80) = v6;
  *(_QWORD *)(a1 + 80) = v11;
  *(_QWORD *)(a1 + 88) = v10;
  *(_QWORD *)(a1 + 96) = v9;
  *(_OWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 120) = v6;
  *(_QWORD *)(a1 + 128) = v6;
  std::wstring::_Take_contents(a1 + 104, a2 + 104);
  *(_QWORD *)(a1 + 136) = v12;
  *(_QWORD *)(a1 + 144) = v12;
  v13 = std::_Tree_node<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>,void *>>>();
  *(_QWORD *)(a1 + 136) = v13;
  *(_QWORD *)(a1 + 136) = *(_QWORD *)(a2 + 136);
  *(_QWORD *)(a2 + 136) = v13;
  v14 = *(_QWORD *)(a1 + 144);
  *(_QWORD *)(a1 + 144) = *(_QWORD *)(a2 + 144);
  *(_QWORD *)(a2 + 144) = v14;
  return a1;
}
