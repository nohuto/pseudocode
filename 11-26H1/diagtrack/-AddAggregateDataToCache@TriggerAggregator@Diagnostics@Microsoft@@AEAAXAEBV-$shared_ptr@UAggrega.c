/*
 * XREFs of ?AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@@Z @ 0x1801558AC
 * Callers:
 *     ?GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@_N@Z @ 0x18005EE5C (-GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18005F140 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x18000463C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x1800506A8 (--$_Freenode@V-$allocator@U-$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@s.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18006C818 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Emplace@UAggregateDataStorageEntry@Diagnostics@Microsoft@@@?$list@UAggregateDataStorageEntry@Diagnostics@Microsoft@@V?$allocator@UAggregateDataStorageEntry@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@1@QEAU21@$$QEAUAggregateDataStorageEntry@Diagnostics@Microsoft@@@Z @ 0x180155AD4 (--$_Emplace@UAggregateDataStorageEntry@Diagnostics@Microsoft@@@-$list@UAggregateDataStorageEntry.c)
 *     ??$emplace@AEA_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@?$_Hash@V?$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEA_K$$QEAUAggregateDataCacheEntry@Diagnostics@Microsoft@@@Z @ 0x180155C10 (--$emplace@AEA_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@-$_Hash@V-$_Umap_traits@_KUAggr.c)
 *     ?WriteAggregateDataToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180155EC0 (-WriteAggregateDataToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UAggreg.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::AddAggregateDataToCache(
        __int64 a1,
        __int64 **a2,
        _QWORD *a3)
{
  _QWORD **v6; // r15
  int v7; // r12d
  __int64 *v8; // rax
  std::_Ref_count_base *v9; // rdi
  volatile signed __int32 *v10; // rdx
  unsigned int v11; // ecx
  unsigned int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rdx
  int v17; // ecx
  __int64 result; // rax
  __int64 *v19; // rax
  __int64 *v20; // rcx
  __int64 *v21; // rdx
  std::_Ref_count_base *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int128 v25; // [rsp+40h] [rbp-30h] BYREF
  std::_Ref_count_base *v26[2]; // [rsp+50h] [rbp-20h] BYREF
  std::_Ref_count_base *v27; // [rsp+60h] [rbp-10h]
  __int64 v28; // [rsp+68h] [rbp-8h]
  int v29; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int64 v30; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v31; // [rsp+C0h] [rbp+50h] BYREF

  v6 = (_QWORD **)(a1 + 88);
  v7 = *(_DWORD *)(a1 + 96);
  v26[0] = (std::_Ref_count_base *)GetTickCount64();
  v8 = a2[1];
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)v8 + 2);
  v26[1] = (std::_Ref_count_base *)*a2;
  v27 = (std::_Ref_count_base *)a2[1];
  v28 = 0LL;
  v9 = (std::_Ref_count_base *)std::list<Microsoft::Diagnostics::AggregateDataStorageEntry>::_Emplace<Microsoft::Diagnostics::AggregateDataStorageEntry>(
                                 v6,
                                 **v6,
                                 v26);
  if ( v27 )
    std::_Ref_count_base::_Decref(v27);
  if ( a3 == *(_QWORD **)(a1 + 112) )
  {
    *(_OWORD *)v26 = 0LL;
    v10 = (volatile signed __int32 *)a2[1];
    if ( v10 )
    {
      v26[0] = (std::_Ref_count_base *)*a2;
      v26[1] = (std::_Ref_count_base *)v10;
      _InterlockedIncrement(v10 + 3);
    }
    v27 = v9;
    std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateDataCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>>,0>>::emplace<unsigned __int64 &,Microsoft::Diagnostics::AggregateDataCacheEntry>(
      a1 + 104,
      &v25,
      *a2,
      v26);
    if ( v26[1] )
      std::_Ref_count_base::_Decwref(v26[1]);
    v11 = *(_DWORD *)(a1 + 120);
    if ( *(_DWORD *)(a1 + 740) >= v11 )
      v11 = *(_DWORD *)(a1 + 740);
    *(_DWORD *)(a1 + 740) = v11;
  }
  else
  {
    a3[5] = v9;
    v19 = a2[1];
    v20 = 0LL;
    v21 = 0LL;
    if ( v19 )
    {
      v20 = *a2;
      _InterlockedIncrement((volatile signed __int32 *)v19 + 3);
      v21 = v19;
    }
    a3[3] = v20;
    v22 = (std::_Ref_count_base *)a3[4];
    a3[4] = v21;
    if ( v22 )
      std::_Ref_count_base::_Decwref(v22);
  }
  v12 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a1 + 440);
  v15 = v12;
  if ( !v12 )
    v15 = 50LL;
  while ( 1 )
  {
    v16 = *(_QWORD *)(a1 + 96);
    if ( v16 <= v15 )
      break;
    v25 = *(_OWORD *)&off_180390F80;
    Microsoft::Diagnostics::TriggerAggregator::WriteAggregateDataToDisk(a1, (*v6)[1] + 24LL, &v25);
    v23 = (*v6)[1];
    v24 = *(_QWORD *)v23;
    --*(_QWORD *)(a1 + 96);
    **(_QWORD **)(v23 + 8) = v24;
    *(_QWORD *)(v24 + 8) = *(_QWORD *)(v23 + 8);
    std::_List_node<Microsoft::Diagnostics::AggregateDataStorageEntry,void *>::_Freenode<std::allocator<std::_List_node<Microsoft::Diagnostics::AggregateDataStorageEntry,void *>>>(
      v24,
      v23);
  }
  v17 = *(_QWORD *)(a1 + 96);
  result = *(unsigned int *)(a1 + 816);
  if ( (unsigned int)result >= (unsigned int)v16 )
    v17 = *(_DWORD *)(a1 + 816);
  *(_DWORD *)(a1 + 816) = v17;
  if ( (unsigned int)dword_1804793B8 > 4 && (qword_1804793C8 & 1) != 0 )
  {
    result = qword_1804793D0 & 1;
    if ( result == qword_1804793D0 )
    {
      v30 = v16;
      v29 = v7;
      v31 = **a2;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
               v31,
               (__int64)&unk_18041FD55,
               v13,
               v14,
               (__int64)&v31,
               (__int64)&v29,
               (__int64)&v30);
    }
  }
  return result;
}
