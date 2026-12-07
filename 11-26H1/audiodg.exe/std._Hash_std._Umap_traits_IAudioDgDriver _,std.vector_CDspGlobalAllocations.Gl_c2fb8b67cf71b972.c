/*
 * XREFs of ??$_Try_emplace@AEBQEAUIAudioDgDriver@@$$V@?$_Hash@V?$_Umap_traits@PEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@V?$_Uhash_compare@PEAUIAudioDgDriver@@U?$hash@PEAUIAudioDgDriver@@@std@@U?$equal_to@PEAUIAudioDgDriver@@@3@@3@V?$allocator@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@PEAX@std@@_N@1@AEBQEAUIAudioDgDriver@@@Z
 * Callers:
 *     ?AllocateContextBufferForTag@CDspGlobalAllocations@@UEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@IIPEAPEAUIDeviceGraphBuffer@@PEAE@Z
 * Callees:
 *     ??$_Find_last@PEAUIAudioDgDriver@@@?$_Hash@V?$_Umap_traits@PEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@V?$_Uhash_compare@PEAUIAudioDgDriver@@U?$hash@PEAUIAudioDgDriver@@@std@@U?$equal_to@PEAUIAudioDgDriver@@@3@@3@V?$allocator@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@PEAX@std@@@1@AEBQEAUIAudioDgDriver@@_K@Z
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@PEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@V?$_Uhash_compare@PEAUIAudioDgDriver@@U?$hash@PEAUIAudioDgDriver@@@std@@U?$equal_to@PEAUIAudioDgDriver@@@3@@3@V?$allocator@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEBA_K_K@Z
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@PEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@V?$_Uhash_compare@PEAUIAudioDgDriver@@U?$hash@PEAUIAudioDgDriver@@@std@@U?$equal_to@PEAUIAudioDgDriver@@@3@@3@V?$allocator@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAX_K@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Umap_traits<IAudioDgDriver *,std::vector<CDspGlobalAllocations::GlobalAllocation>,std::_Uhash_compare<IAudioDgDriver *,std::hash<IAudioDgDriver *>,std::equal_to<IAudioDgDriver *>>,std::allocator<std::pair<IAudioDgDriver * const,std::vector<CDspGlobalAllocations::GlobalAllocation>>>,0>>::_Try_emplace<IAudioDgDriver * const &,>(
        float *a1,
        __int64 a2,
        unsigned __int8 *a3)
{
  __int64 appended; // rbp
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  float v9; // xmm0_4
  __int64 v10; // rcx
  float v11; // xmm1_4
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // r8
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r9
  _QWORD *v20; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v21; // [rsp+28h] [rbp-50h]
  _OWORD v22[4]; // [rsp+30h] [rbp-48h] BYREF

  appended = std::_Fnv1a_append_bytes((__int64)a1, a3, 8uLL);
  std::_Hash<std::_Umap_traits<IAudioDgDriver *,std::vector<CDspGlobalAllocations::GlobalAllocation>,std::_Uhash_compare<IAudioDgDriver *,std::hash<IAudioDgDriver *>,std::equal_to<IAudioDgDriver *>>,std::allocator<std::pair<IAudioDgDriver * const,std::vector<CDspGlobalAllocations::GlobalAllocation>>>,0>>::_Find_last<IAudioDgDriver *>(
    a1,
    v22,
    a3,
    appended);
  if ( !*((_QWORD *)&v22[0] + 1) )
  {
    if ( *((_QWORD *)a1 + 2) == 0x555555555555555LL )
    {
      std::_Xlength_error((__int64)"unordered_map/set too long");
    }
    v20 = a1 + 2;
    v7 = operator new(48LL);
    v21 = v7;
    v7[2] = *(_QWORD *)a3;
    v7[3] = 0LL;
    v7[4] = 0LL;
    v7[5] = 0LL;
    v8 = *((_QWORD *)a1 + 2) + 1LL;
    if ( v8 < 0 )
    {
      v9 = (float)(v8 & 1 | (unsigned int)((unsigned __int64)v8 >> 1))
         + (float)(v8 & 1 | (unsigned int)((unsigned __int64)v8 >> 1));
    }
    else
    {
      v9 = (float)(int)v8;
    }
    v10 = *((_QWORD *)a1 + 7);
    if ( v10 < 0 )
    {
      v12 = *((_QWORD *)a1 + 7) & 1LL | ((unsigned __int64)v10 >> 1);
      v11 = (float)(int)v12 + (float)(int)v12;
    }
    else
    {
      v11 = (float)(int)v10;
    }
    if ( (float)(v9 / v11) > *a1 )
    {
      v13 = std::_Hash<std::_Umap_traits<IAudioDgDriver *,std::vector<CDspGlobalAllocations::GlobalAllocation>,std::_Uhash_compare<IAudioDgDriver *,std::hash<IAudioDgDriver *>,std::equal_to<IAudioDgDriver *>>,std::allocator<std::pair<IAudioDgDriver * const,std::vector<CDspGlobalAllocations::GlobalAllocation>>>,0>>::_Desired_grow_bucket_count(
              (__int64)a1,
              v8);
      std::_Hash<std::_Umap_traits<IAudioDgDriver *,std::vector<CDspGlobalAllocations::GlobalAllocation>,std::_Uhash_compare<IAudioDgDriver *,std::hash<IAudioDgDriver *>,std::equal_to<IAudioDgDriver *>>,std::allocator<std::pair<IAudioDgDriver * const,std::vector<CDspGlobalAllocations::GlobalAllocation>>>,0>>::_Forced_rehash(
        a1,
        v13);
      v22[0] = *(_OWORD *)std::_Hash<std::_Umap_traits<IAudioDgDriver *,std::vector<CDspGlobalAllocations::GlobalAllocation>,std::_Uhash_compare<IAudioDgDriver *,std::hash<IAudioDgDriver *>,std::equal_to<IAudioDgDriver *>>,std::allocator<std::pair<IAudioDgDriver * const,std::vector<CDspGlobalAllocations::GlobalAllocation>>>,0>>::_Find_last<IAudioDgDriver *>(
                            a1,
                            v22,
                            v7 + 2,
                            appended);
    }
    v21 = 0LL;
    v14 = *(_QWORD *)&v22[0];
    v15 = *(_QWORD **)(*(_QWORD *)&v22[0] + 8LL);
    ++*((_QWORD *)a1 + 2);
    *v7 = v14;
    v7[1] = v15;
    *v15 = v7;
    *(_QWORD *)(v14 + 8) = v7;
    v16 = 2 * (appended & *((_QWORD *)a1 + 6));
    v17 = *((_QWORD *)a1 + 3);
    v18 = *(_QWORD *)(v17 + 16 * (appended & *((_QWORD *)a1 + 6)));
    if ( v18 == *((_QWORD *)a1 + 1) )
    {
      *(_QWORD *)(v17 + 16 * (appended & *((_QWORD *)a1 + 6))) = v7;
LABEL_18:
      *(_QWORD *)(v17 + 8 * v16 + 8) = v7;
      goto LABEL_19;
    }
    if ( v18 == v14 )
    {
      *(_QWORD *)(v17 + 16 * (appended & *((_QWORD *)a1 + 6))) = v7;
    }
    else if ( *(_QWORD **)(v17 + 16 * (appended & *((_QWORD *)a1 + 6)) + 8) == v15 )
    {
      goto LABEL_18;
    }
LABEL_19:
    *(_QWORD *)a2 = v7;
    *(_BYTE *)(a2 + 8) = 1;
    std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<IAudioDgDriver * const,std::vector<CDspGlobalAllocations::GlobalAllocation>>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<IAudioDgDriver * const,std::vector<CDspGlobalAllocations::GlobalAllocation>>,void *>>>((__int64)&v20);
    return a2;
  }
  *(_QWORD *)a2 = *((_QWORD *)&v22[0] + 1);
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
