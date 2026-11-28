/*
 * XREFs of ?at@?$unordered_map@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@UProcessKeyHash@345@U?$equal_to@UProcessKey@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@8@@std@@QEAAAEAUProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEBUProcessKey@@@Z @ 0x1802FA750
 * Callers:
 *     ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x1801226B0 (-AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcess.c)
 * Callees:
 *     ??$_Find_last@UProcessKey@@@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEBUProcessKey@@_K@Z @ 0x1801227B8 (--$_Find_last@UProcessKey@@@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Di.c)
 *     ??$?RUProcessKey@@@?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@QEBA_KAEBUProcessKey@@@Z @ 0x18012281C (--$-RUProcessKey@@@-$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Micro.c)
 */

__int64 __fastcall std::unordered_map<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>>::at(
        _QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]

  v2 = std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>::operator()<ProcessKey>(
         (__int64)a1,
         (__int64)&Microsoft::Diagnostics::UsageAnalyzer::UtcProcessKey);
  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::_Find_last<ProcessKey>(
    a1,
    &v5,
    v3,
    v2);
  if ( !v6 )
  {
    std::_Xout_of_range("invalid unordered_map<K, T> key");
    __debugbreak();
    JUMPOUT(0x1802FA7A1LL);
  }
  return v6 + 32;
}
