/*
 * XREFs of ??$_Try_emplace@AEBU_GUID@@$$V@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18015B4CC
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180030220 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x1800AF250 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA_K_K@Z @ 0x1800E0B44 (-_Desired_grow_bucket_count@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@M.c)
 *     ??$_Find_last@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEBU_GUID@@_K@Z @ 0x180110660 (--$_Find_last@U_GUID@@@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microso.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAX_K@Z @ 0x180187B4C (-_Forced_rehash@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V-$.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$?0V?$tuple@AEBU_GUID@@@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@AEAA@AEAV?$tuple@AEBU_GUID@@@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z @ 0x180331104 (--$-0V-$tuple@AEBU_GUID@@@std@@V-$tuple@$$V@1@$0A@$$Z$S@-$pair@$$CBU_GUID@@UThrottleProducerInfo.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Try_emplace<_GUID const &,>(
        float *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v6; // rdx
  _QWORD *v7; // rax
  _QWORD *v8; // rbp
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rbx
  __int64 v12; // rdx
  float v13; // xmm0_4
  __int64 v14; // rcx
  float v15; // xmm1_4
  _QWORD *v16; // rdx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  _QWORD *v19; // r8
  __int64 v21; // rax
  __int64 v22; // rax
  _QWORD v23[7]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v24; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v25; // [rsp+80h] [rbp+18h] BYREF

  v25 = 0LL;
  v24 = 0LL;
  SpookyHash::Hash128((char *)a3, 0x10uLL, (unsigned __int64 *)&v24, &v25);
  v6 = *((_QWORD *)a1 + 3);
  v7 = *(_QWORD **)(v6 + 16 * (*((_QWORD *)a1 + 6) & v24) + 8);
  v8 = (_QWORD *)*((_QWORD *)a1 + 1);
  if ( v7 == v8 )
  {
LABEL_8:
    if ( *((_QWORD *)a1 + 2) == 0x222222222222222LL )
      std::_Xlength_error("unordered_map/set too long");
    v23[0] = a1 + 2;
    v11 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits>(120LL);
    v23[1] = v11;
    v25 = a3;
    ____0V__tuple_AEBU_GUID___std__V__tuple___V_1__0A___Z_S___pair___CBU_GUID__UThrottleProducerInfo_Diagnostics_Microsoft___std__AEAA_AEAV__tuple_AEBU_GUID___1_AEAV__tuple___V_1_U__integer_sequence__K_0A__1_U__integer_sequence__K_S_1__Z(
      v11 + 2,
      &v25);
    v12 = *((_QWORD *)a1 + 2) + 1LL;
    if ( v12 < 0 )
      v13 = (float)(v12 & 1 | (unsigned int)((unsigned __int64)v12 >> 1))
          + (float)(v12 & 1 | (unsigned int)((unsigned __int64)v12 >> 1));
    else
      v13 = (float)(int)v12;
    v14 = *((_QWORD *)a1 + 7);
    if ( v14 < 0 )
    {
      v21 = *((_QWORD *)a1 + 7) & 1LL | ((unsigned __int64)v14 >> 1);
      v15 = (float)(int)v21 + (float)(int)v21;
    }
    else
    {
      v15 = (float)(int)v14;
    }
    if ( (float)(v13 / v15) > *a1 )
    {
      v22 = std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Desired_grow_bucket_count(
              (__int64)a1,
              v12);
      std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Forced_rehash(
        a1,
        v22);
      v8 = (_QWORD *)*std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Find_last<_GUID>(
                        a1,
                        v23,
                        v11 + 2,
                        v24);
    }
    v16 = (_QWORD *)v8[1];
    ++*((_QWORD *)a1 + 2);
    *v11 = v8;
    v11[1] = v16;
    *v16 = v11;
    v8[1] = v11;
    v17 = 2 * (v24 & *((_QWORD *)a1 + 6));
    v18 = *((_QWORD *)a1 + 3);
    v19 = *(_QWORD **)(v18 + 16 * (v24 & *((_QWORD *)a1 + 6)));
    if ( v19 == *((_QWORD **)a1 + 1) )
    {
      *(_QWORD *)(v18 + 16 * (v24 & *((_QWORD *)a1 + 6))) = v11;
    }
    else
    {
      if ( v19 == v8 )
      {
        *(_QWORD *)(v18 + 16 * (v24 & *((_QWORD *)a1 + 6))) = v11;
        goto LABEL_24;
      }
      if ( *(_QWORD **)(v18 + 16 * (v24 & *((_QWORD *)a1 + 6)) + 8) != v16 )
        goto LABEL_24;
    }
    *(_QWORD *)(v18 + 8 * v17 + 8) = v11;
LABEL_24:
    *(_QWORD *)a2 = v11;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  v9 = *(_QWORD **)(v6 + 16 * (*((_QWORD *)a1 + 6) & v24));
  while ( 1 )
  {
    v10 = *(_QWORD *)a3 - v7[2];
    if ( *(_QWORD *)a3 == v7[2] )
      v10 = *(_QWORD *)(a3 + 8) - v7[3];
    if ( !v10 )
      break;
    if ( v7 == v9 )
    {
      v8 = v7;
      goto LABEL_8;
    }
    v7 = (_QWORD *)v7[1];
  }
  *(_QWORD *)a2 = v7;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
