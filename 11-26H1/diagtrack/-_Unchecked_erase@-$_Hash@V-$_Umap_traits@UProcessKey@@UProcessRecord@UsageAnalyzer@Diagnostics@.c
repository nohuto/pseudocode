/*
 * XREFs of ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@@Z @ 0x18031B324
 * Callers:
 *     ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180169BA0 (-InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ??R?$_Conditionally_enabled_hash@K$00@std@@SA_KAEBK@Z @ 0x1801DE218 (--R-$_Conditionally_enabled_hash@K$00@std@@SA_KAEBK@Z.c)
 *     ??R?$_Conditionally_enabled_hash@_K$00@std@@SA_KAEB_K@Z @ 0x1801DE2E0 (--R-$_Conditionally_enabled_hash@_K$00@std@@SA_KAEB_K@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801E241C (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Di.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::_Unchecked_erase(
        _QWORD *a1,
        unsigned __int8 *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rcx

  v4 = std::_Conditionally_enabled_hash<unsigned __int64,1>::operator()(a2 + 24);
  v5 = std::_Conditionally_enabled_hash<unsigned long,1>::operator()(a2 + 16);
  v6 = a1[3];
  v7 = 2 * (a1[6] & (v4 ^ v5));
  if ( *(unsigned __int8 **)(v6 + 16 * (a1[6] & (v4 ^ v5)) + 8) == a2 )
  {
    if ( *(unsigned __int8 **)(v6 + 16 * (a1[6] & (v4 ^ v5))) == a2 )
    {
      v8 = a1[1];
      *(_QWORD *)(v6 + 8 * v7) = v8;
    }
    else
    {
      v8 = *((_QWORD *)a2 + 1);
    }
    *(_QWORD *)(v6 + 8 * v7 + 8) = v8;
  }
  else if ( *(unsigned __int8 **)(v6 + 16 * (a1[6] & (v4 ^ v5))) == a2 )
  {
    *(_QWORD *)(v6 + 16 * (a1[6] & (v4 ^ v5))) = *(_QWORD *)a2;
  }
  v9 = *(_QWORD *)a2;
  --a1[2];
  **((_QWORD **)a2 + 1) = v9;
  v10 = *((_QWORD *)a2 + 1);
  *(_QWORD *)(v9 + 8) = v10;
  std::_List_node<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>,void *>>>(
    v10,
    (char *)a2);
  return v9;
}
