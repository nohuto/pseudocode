/*
 * XREFs of ?AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@@Z @ 0x180106794
 * Callers:
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800ADA64 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 *     ?GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@_N@Z @ 0x1800ADE3C (-GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x1800040E8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x180071B4C (--$_Freenode@V-$allocator@U-$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@s.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE4C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$emplace@AEA_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@?$_Hash@V?$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEA_K$$QEAUAggregateDataCacheEntry@Diagnostics@Microsoft@@@Z @ 0x180106A34 (--$emplace@AEA_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@-$_Hash@V-$_Umap_traits@_KUAggr.c)
 *     ?WriteAggregateDataToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801072DC (-WriteAggregateDataToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UAggreg.c)
 *     ??$construct@UAggregateDataStorageEntry@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@1@QEAUAggregateDataStorageEntry@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x18017C7E0 (--$construct@UAggregateDataStorageEntry@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::AddAggregateDataToCache(
        __int64 a1,
        __int64 **a2,
        _QWORD *a3)
{
  int v6; // r12d
  __int64 **v7; // r15
  __int64 *v8; // rax
  __int64 v9; // r13
  _QWORD *v10; // rdi
  __int64 v11; // rcx
  _QWORD *v12; // rax
  volatile signed __int32 *v13; // rdx
  unsigned int v14; // ecx
  unsigned int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  int v22; // ecx
  __int64 result; // rax
  __int64 *v24; // rax
  __int64 *v25; // rcx
  __int64 *v26; // rdx
  std::_Ref_count_base *v27; // rcx
  __int128 v28; // [rsp+50h] [rbp-29h] BYREF
  std::_Ref_count_base *v29[2]; // [rsp+60h] [rbp-19h] BYREF
  _QWORD *v30; // [rsp+70h] [rbp-9h]
  _QWORD v31[2]; // [rsp+78h] [rbp-1h] BYREF
  std::_Ref_count_base *v32; // [rsp+88h] [rbp+Fh]
  int v33; // [rsp+90h] [rbp+17h]
  int v34; // [rsp+94h] [rbp+1Bh]
  int v35; // [rsp+E0h] [rbp+67h] BYREF
  unsigned __int64 v36; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v37; // [rsp+F8h] [rbp+7Fh] BYREF

  v6 = *(_DWORD *)(a1 + 48);
  v7 = (__int64 **)(a1 + 40);
  v31[0] = GetTickCount64();
  v8 = a2[1];
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)v8 + 2);
  v31[1] = *a2;
  v32 = (std::_Ref_count_base *)a2[1];
  v33 = 0;
  v34 = 0;
  v9 = **v7;
  if ( v7[1] == (__int64 *)0x555555555555555LL )
    std::_Xlength_error("list too long");
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
  std::_Default_allocator_traits<std::allocator<std::_List_node<Microsoft::Diagnostics::AggregateDataStorageEntry,void *>>>::construct<Microsoft::Diagnostics::AggregateDataStorageEntry,Microsoft::Diagnostics::AggregateDataStorageEntry>(
    v11,
    v10 + 2,
    v31);
  v7[1] = (__int64 *)((char *)v7[1] + 1);
  v12 = *(_QWORD **)(v9 + 8);
  *v10 = v9;
  v10[1] = v12;
  *(_QWORD *)(v9 + 8) = v10;
  *v12 = v10;
  if ( v32 )
    std::_Ref_count_base::_Decref(v32);
  if ( a3 == *(_QWORD **)(a1 + 64) )
  {
    *(_OWORD *)v29 = 0LL;
    v13 = (volatile signed __int32 *)a2[1];
    if ( v13 )
    {
      v29[0] = (std::_Ref_count_base *)*a2;
      v29[1] = (std::_Ref_count_base *)v13;
      _InterlockedIncrement(v13 + 3);
    }
    v30 = v10;
    std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateDataCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>>,0>>::emplace<unsigned __int64 &,Microsoft::Diagnostics::AggregateDataCacheEntry>(
      a1 + 56,
      &v28,
      *a2,
      v29);
    if ( v29[1] )
      std::_Ref_count_base::_Decwref(v29[1]);
    v14 = *(_DWORD *)(a1 + 72);
    if ( *(_DWORD *)(a1 + 596) >= v14 )
      v14 = *(_DWORD *)(a1 + 596);
    *(_DWORD *)(a1 + 596) = v14;
  }
  else
  {
    a3[5] = v10;
    v24 = a2[1];
    v25 = 0LL;
    v26 = 0LL;
    if ( v24 )
    {
      v25 = *a2;
      _InterlockedIncrement((volatile signed __int32 *)v24 + 3);
      v26 = v24;
    }
    a3[3] = v25;
    v27 = (std::_Ref_count_base *)a3[4];
    a3[4] = v26;
    if ( v27 )
      std::_Ref_count_base::_Decwref(v27);
  }
  v15 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a1 + 344);
  v18 = v15;
  if ( !v15 )
    v18 = 50LL;
  while ( 1 )
  {
    v21 = *(_QWORD *)(a1 + 48);
    if ( v21 <= v18 )
      break;
    v28 = *(_OWORD *)&off_1803811F0;
    Microsoft::Diagnostics::TriggerAggregator::WriteAggregateDataToDisk(a1, (*v7)[1] + 24, &v28);
    v19 = (*v7)[1];
    v20 = *(_QWORD *)v19;
    v7[1] = (__int64 *)((char *)v7[1] - 1);
    **(_QWORD **)(v19 + 8) = v20;
    *(_QWORD *)(v20 + 8) = *(_QWORD *)(v19 + 8);
    std::_List_node<Microsoft::Diagnostics::AggregateDataStorageEntry,void *>::_Freenode<std::allocator<std::_List_node<Microsoft::Diagnostics::AggregateDataStorageEntry,void *>>>(
      v20,
      v19);
  }
  v22 = *(_QWORD *)(a1 + 48);
  result = *(unsigned int *)(a1 + 672);
  if ( (unsigned int)result >= (unsigned int)v21 )
    v22 = *(_DWORD *)(a1 + 672);
  *(_DWORD *)(a1 + 672) = v22;
  if ( (unsigned int)dword_1804643B0 > 4 && (qword_1804643C0 & 1) != 0 )
  {
    result = qword_1804643C8 & 1;
    if ( result == qword_1804643C8 )
    {
      v36 = v21;
      v35 = v6;
      v37 = **a2;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
               v37,
               (__int64)&unk_18040B058,
               v16,
               v17,
               (__int64)&v37,
               (__int64)&v35,
               (__int64)&v36);
    }
  }
  return result;
}
