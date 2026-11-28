/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAAX_K@Z @ 0x1802FBC94
 * Callers:
 *     ??$_Try_emplace@AEBUProcessKey@@$$V@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBUProcessKey@@@Z @ 0x1802F7C98 (--$_Try_emplace@AEBUProcessKey@@$$V@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAna.c)
 * Callees:
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180084A8C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 *     ??$?RUProcessKey@@@?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@QEBA_KAEBUProcessKey@@@Z @ 0x18012345C (--$-RUProcessKey@@@-$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Micro.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA@XZ @ 0x1802F9098 (--1_Clear_guard@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Mi.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::_Forced_rehash(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 **v7; // rcx
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 *v14; // rax
  __int64 *v15; // r10
  _QWORD *v16; // rdx
  _QWORD *v17; // rax
  __int64 **v18; // r10
  __int64 *v19; // r8
  _QWORD *v20; // rdx
  _QWORD *v21; // rax
  _QWORD *v22; // rdx
  __int64 *v23; // rax
  __int64 v25; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(v25) = 0;
  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  LODWORD(v25) = 0;
  v4 = *(_QWORD *)(a1 + 8);
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>::_Assign_grow(
    (char **)(a1 + 24),
    2 * v6,
    v4);
  *(_QWORD *)(a1 + 56) = v6;
  *(_QWORD *)(a1 + 48) = v6 - 1;
  v8 = **(_QWORD ***)(a1 + 8);
  v9 = v8;
  while ( v8 != (_QWORD *)v4 )
  {
    v9 = (_QWORD *)*v9;
    v10 = std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>::operator()<ProcessKey>(
            (__int64)v7,
            (__int64)(v8 + 2));
    v12 = *(_QWORD *)(a1 + 24);
    v13 = 2 * (*(_QWORD *)(a1 + 48) & v10);
    if ( *(_QWORD *)(v12 + 16 * (*(_QWORD *)(a1 + 48) & v10)) == v4 )
    {
      *(_QWORD *)(v12 + 16 * (*(_QWORD *)(a1 + 48) & v10)) = v8;
LABEL_7:
      *(_QWORD *)(v12 + 8 * v13 + 8) = v8;
      goto LABEL_17;
    }
    v14 = *(__int64 **)(v12 + 16 * (*(_QWORD *)(a1 + 48) & v10) + 8);
    if ( *(_DWORD *)v11 == *((_DWORD *)v14 + 4) )
    {
      v7 = (__int64 **)v14[3];
      if ( *(__int64 ***)(v11 + 8) == v7 )
      {
        v15 = (__int64 *)*v14;
        if ( (_QWORD *)*v14 != v8 )
        {
          v16 = (_QWORD *)v8[1];
          *v16 = v9;
          v7 = (__int64 **)v9[1];
          *v7 = v15;
          v17 = (_QWORD *)v15[1];
          *v17 = v8;
          v15[1] = (__int64)v7;
          v9[1] = v16;
          v8[1] = v17;
        }
        goto LABEL_7;
      }
    }
    while ( 1 )
    {
      v18 = (__int64 **)(v14 + 1);
      if ( *(__int64 **)(v12 + 8 * v13) == v14 )
        break;
      v14 = *v18;
      if ( *(_DWORD *)v11 == *((_DWORD *)*v18 + 4) && *(_QWORD *)(v11 + 8) == v14[3] )
      {
        v19 = (__int64 *)*v14;
        v20 = (_QWORD *)v8[1];
        *v20 = v9;
        v7 = (__int64 **)v9[1];
        *v7 = v19;
        v21 = (_QWORD *)v19[1];
        *v21 = v8;
        v19[1] = (__int64)v7;
        v9[1] = v20;
        v8[1] = v21;
        goto LABEL_17;
      }
    }
    v22 = (_QWORD *)v8[1];
    *v22 = v9;
    v7 = (__int64 **)v9[1];
    *v7 = v14;
    v23 = *v18;
    *v23 = (__int64)v8;
    *v18 = (__int64 *)v7;
    v9[1] = v22;
    v8[1] = v23;
    *(_QWORD *)(v12 + 8 * v13) = v8;
LABEL_17:
    v8 = v9;
  }
  v25 = 0LL;
  return std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::_Clear_guard::~_Clear_guard(&v25);
}
