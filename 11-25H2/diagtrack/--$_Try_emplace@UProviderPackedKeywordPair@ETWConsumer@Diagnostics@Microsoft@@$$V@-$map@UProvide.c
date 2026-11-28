/*
 * XREFs of ??$_Try_emplace@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@$$V@?$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@std@@_N@1@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@Z @ 0x18017E5EC
 * Callers:
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x180085DB0 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 * Callees:
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800811B4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180105580 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUProviderPackedKeywordPair@ETWConsum.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801428C0 (--1-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CB_JV-$shared_ptr@VITriggerInst@D.c)
 *     memcmp_0 @ 0x1801C5D6D (memcmp_0.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1802BAE40 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnos.c)
 */

__int64 __fastcall std::map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>::_Try_emplace<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,>(
        _QWORD *a1,
        __int64 a2,
        const void *a3,
        int a4)
{
  __int64 *v4; // r13
  __int64 *v8; // rsi
  __int64 *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rbx
  _BYTE v13[16]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF
  const void *v15; // [rsp+90h] [rbp+30h] BYREF

  v4 = (__int64 *)*a1;
  v8 = (__int64 *)*a1;
  v9 = *(__int64 **)(*a1 + 8LL);
  v14 = (unsigned __int64)v9;
  while ( !*((_BYTE *)v9 + 25) )
  {
    *(_QWORD *)&v14 = v9;
    if ( memcmp_0((char *)v9 + 28, a3, 0x14uLL) >= 0 )
    {
      v8 = v9;
      DWORD2(v14) = 1;
      v9 = (__int64 *)*v9;
    }
    else
    {
      DWORD2(v14) = 0;
      v9 = (__int64 *)v9[2];
    }
  }
  if ( *((_BYTE *)v8 + 25) || memcmp_0(a3, (char *)v8 + 28, 0x14uLL) < 0 )
  {
    if ( a1[1] == 0x492492492492492LL )
      std::_Throw_tree_length_error();
    v15 = a3;
    v10 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *>>>(
            (unsigned int)v13,
            (_DWORD)a1,
            (_DWORD)v4,
            a4,
            (__int64)&v15);
    v11 = *(_QWORD *)(v10 + 8);
    *(_QWORD *)(v10 + 8) = 0LL;
    std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,void *>>>((__int64)v13);
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>>::_Insert_node(
                      a1,
                      (__int64)&v14,
                      v11);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v8;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
