/*
 * XREFs of ??$_Try_emplace@AEBU_GUID@@$$V@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1800FD46C
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FBC9C (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAX_K@Z @ 0x180085A5C (-_Forced_rehash@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V-$.c)
 *     ??$_Find_last@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEBU_GUID@@_K@Z @ 0x18008F120 (--$_Find_last@U_GUID@@@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microso.c)
 *     ??$?RU_GUID@@@?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@@Z @ 0x18009022C (--$-RU_GUID@@@-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U_GUID@@@3@@std@@QEBA_K.c)
 *     ?_Insert_new_node_before@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@2@_KQEAU32@1@Z @ 0x180113A1C (-_Insert_new_node_before@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Micro.c)
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA_K_K@Z @ 0x18012C000 (-_Desired_grow_bucket_count@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@M.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180199684 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@UThrottleProducerInfo.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$construct@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18031594C (--$construct@U-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@AEBUpiecewis.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Try_emplace<_GUID const &,>(
        float *a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // r14
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  float v12; // xmm0_4
  __int64 v13; // rcx
  float v14; // xmm1_4
  __int64 v15; // rax
  unsigned __int64 v16; // rax
  _QWORD *v17; // [rsp+30h] [rbp-20h] BYREF
  _QWORD *v18; // [rsp+38h] [rbp-18h]
  __int128 v19; // [rsp+40h] [rbp-10h] BYREF
  _QWORD *v20; // [rsp+70h] [rbp+20h] BYREF

  v6 = std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>::operator()<_GUID>((__int64)a1, a3);
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Find_last<_GUID>(
    a1,
    &v19,
    a3,
    v6);
  if ( *((_QWORD *)&v19 + 1) )
  {
    *(_QWORD *)a2 = *((_QWORD *)&v19 + 1);
    *(_BYTE *)(a2 + 8) = 0;
  }
  else
  {
    if ( *((_QWORD *)a1 + 2) == 0x222222222222222LL )
      std::_Xlength_error("unordered_map/set too long");
    v20 = a3;
    v17 = a1 + 2;
    v8 = operator new(0x78uLL);
    v18 = v8;
    std::_Default_allocator_traits<std::allocator<std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,void *>>>::construct<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
      v9,
      v8 + 2,
      v10,
      &v20);
    v11 = *((_QWORD *)a1 + 2) + 1LL;
    if ( v11 < 0 )
      v12 = (float)(v11 & 1 | (unsigned int)((unsigned __int64)v11 >> 1))
          + (float)(v11 & 1 | (unsigned int)((unsigned __int64)v11 >> 1));
    else
      v12 = (float)(int)v11;
    v13 = *((_QWORD *)a1 + 7);
    if ( v13 < 0 )
    {
      v15 = *((_QWORD *)a1 + 7) & 1LL | ((unsigned __int64)v13 >> 1);
      v14 = (float)(int)v15 + (float)(int)v15;
    }
    else
    {
      v14 = (float)(int)v13;
    }
    if ( (float)(v12 / v14) > *a1 )
    {
      v16 = std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Desired_grow_bucket_count(a1);
      std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Forced_rehash(
        (__int64)a1,
        v16);
      v19 = *(_OWORD *)std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Find_last<_GUID>(
                         a1,
                         &v19,
                         v8 + 2,
                         v6);
    }
    v18 = 0LL;
    *(_QWORD *)a2 = std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Insert_new_node_before(
                      a1,
                      v6,
                      v19,
                      v8);
    *(_BYTE *)(a2 + 8) = 1;
    std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,void *>>>(&v17);
  }
  return a2;
}
