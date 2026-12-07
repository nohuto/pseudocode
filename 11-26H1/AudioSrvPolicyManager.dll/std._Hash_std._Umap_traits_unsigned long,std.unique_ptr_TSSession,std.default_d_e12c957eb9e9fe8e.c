/*
 * XREFs of ??$_Erase@K@?$_Hash@V?$_Umap_traits@KV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@@2@$0A@@std@@@std@@AEAA_KAEBK@Z
 * Callers:
 *     ?TsSessionIdDeleteNotify@@YAJPEAUAUDIOPROTOCOLNOTIFY@@@Z
 *     ?TsSessionUpdateAudioProtocol@@YAXPEAVTSSession@@I@Z
 *     _lambda_8a34b5a072e294654496d34c017ecfd7_::operator()
 * Callees:
 *     ??$_Find_last@K@?$_Hash@V?$_Umap_traits@KV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@PEAX@std@@@1@AEBK_K@Z
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??R?$_Conditionally_enabled_hash@K$00@std@@SA_KAEBK@Z
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned long,std::unique_ptr<TSSession>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::unique_ptr<TSSession>>>,0>>::_Erase<unsigned long>(
        __int64 a1,
        unsigned __int8 *a2)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // r11
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = std::_Conditionally_enabled_hash<unsigned long,1>::operator()(a2);
  v5 = std::_Hash<std::_Umap_traits<unsigned long,std::unique_ptr<TSSession>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::unique_ptr<TSSession>>>,0>>::_Find_last<unsigned long>(
         v3,
         v12,
         v4,
         v2)[1];
  if ( !v5 )
  {
    return 0LL;
  }
  v6 = qword_180069A58;
  v7 = 2 * (v2 & qword_180069A70);
  if ( *(_QWORD *)(qword_180069A58 + 16 * (v2 & qword_180069A70) + 8) == v5 )
  {
    if ( *(_QWORD *)(qword_180069A58 + 16 * (v2 & qword_180069A70)) == v5 )
    {
      v8 = qword_180069A48;
      *(_QWORD *)(qword_180069A58 + 16 * (v2 & qword_180069A70)) = qword_180069A48;
    }
    else
    {
      v8 = *(_QWORD *)(v5 + 8);
    }
    *(_QWORD *)(v6 + 8 * v7 + 8) = v8;
  }
  else if ( *(_QWORD *)(qword_180069A58 + 16 * (v2 & qword_180069A70)) == v5 )
  {
    *(_QWORD *)(qword_180069A58 + 16 * (v2 & qword_180069A70)) = *(_QWORD *)v5;
  }
  v9 = *(_QWORD *)v5;
  --qword_180069A50;
  **(_QWORD **)(v5 + 8) = v9;
  v10 = *(_QWORD *)(v5 + 8);
  *(_QWORD *)(v9 + 8) = v10;
  std::_List_node<std::pair<unsigned long const,std::unique_ptr<TSSession>>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<unsigned long const,std::unique_ptr<TSSession>>,void *>>>(
    v10,
    (TSSession **)v5);
  return 1LL;
}
