/*
 * XREFs of ??$erase@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@$0A@@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V21@@Z @ 0x1802F6C94
 * Callers:
 *     ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801220D4 (-InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ??$?RUProcessKey@@@?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@QEBA_KAEBUProcessKey@@@Z @ 0x18012281C (--$-RUProcessKey@@@-$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Micro.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1802F5CEC (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Di.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>>>,0>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rdi
  _QWORD *result; // rax

  v6 = std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>::operator()<ProcessKey>(
         (__int64)a1,
         (__int64)(a3 + 2));
  v8 = a1[3];
  v9 = 2 * (a1[6] & v6);
  if ( *(__int64 **)(v8 + 16 * (a1[6] & v6) + 8) == a3 )
  {
    if ( *(__int64 **)(v8 + 16 * (a1[6] & v6)) == a3 )
    {
      v10 = a1[1];
      *(_QWORD *)(v8 + 8 * v9) = v10;
    }
    else
    {
      v10 = a3[1];
    }
    *(_QWORD *)(v8 + 8 * v9 + 8) = v10;
  }
  else if ( *(__int64 **)(v8 + 16 * (a1[6] & v6)) == a3 )
  {
    *(_QWORD *)(v8 + 16 * (a1[6] & v6)) = *a3;
  }
  v11 = *a3;
  --a1[2];
  *(_QWORD *)a3[1] = v11;
  *(_QWORD *)(v11 + 8) = a3[1];
  std::_List_node<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>,void *>>>(
    v7,
    (char *)a3);
  result = a2;
  *a2 = v11;
  return result;
}
