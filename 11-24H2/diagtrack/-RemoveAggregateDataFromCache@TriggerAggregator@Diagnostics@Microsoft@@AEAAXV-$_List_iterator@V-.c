/*
 * XREFs of ?RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x180071144
 * Callers:
 *     ?RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x1802D2A84 (-RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 * Callees:
 *     ??$?R_K@?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@QEBA_KAEB_K@Z @ 0x180071010 (--$-R_K@-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@QEBA_KAEB_K@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18007131C (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Micro.c)
 *     ?DeleteAggregateFileFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18007195C (-DeleteAggregateFileFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x180071B4C (--$_Freenode@V-$allocator@U-$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@s.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x1800AC5DC (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18010B434 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TriggerAggregator::RemoveAggregateDataFromCache(
        _QWORD *a1,
        _QWORD *a2,
        int a3,
        int a4)
{
  std::_Ref_count_base *v6; // rcx
  __int64 v7; // rax
  std::_Ref_count_base *v8; // rsi
  _QWORD **v9; // rdx
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-48h]
  __int128 v17; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v19; // [rsp+70h] [rbp+8h] BYREF

  if ( a2 == (_QWORD *)a1[8] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB69,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80070057LL,
      v16);
  if ( (unsigned int)dword_180466348 > 4 && (qword_180466358 & 1) != 0 && (qword_180466360 & 1) == qword_180466360 )
  {
    v19 = a2[2];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (unsigned int)&dword_180466348,
      (unsigned int)&unk_18040D2E5,
      a3,
      a4,
      (__int64)&v19);
  }
  v6 = (std::_Ref_count_base *)a2[4];
  if ( v6 && std::_Ref_count_base::_Incref_nz(v6) )
  {
    v7 = a2[3];
    v8 = (std::_Ref_count_base *)a2[4];
  }
  else
  {
    v8 = 0LL;
    v7 = 0LL;
  }
  if ( v7 )
  {
    v9 = (_QWORD **)a2[5];
    *v9[1] = *v9;
    (*v9)[1] = v9[1];
    --a1[6];
    std::_List_node<Microsoft::Diagnostics::AggregateDataStorageEntry,void *>::_Freenode<std::allocator<std::_List_node<Microsoft::Diagnostics::AggregateDataStorageEntry,void *>>>();
    v10 = (__int64)(a2 + 2);
  }
  else
  {
    v10 = (__int64)(a2 + 2);
    v17 = *(_OWORD *)&off_1803831F0;
    Microsoft::Diagnostics::TriggerAggregator::DeleteAggregateFileFromDisk(a1, &v17, a2[2]);
  }
  v11 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()<unsigned __int64>(
          (__int64)(a1 + 7),
          v10);
  v12 = 2 * (a1[13] & v11);
  v13 = a1[10];
  if ( *(_QWORD **)(v13 + 16 * (a1[13] & v11) + 8) == a2 )
  {
    if ( *(_QWORD **)(v13 + 16 * (a1[13] & v11)) == a2 )
    {
      v14 = a1[8];
      *(_QWORD *)(v13 + 8 * v12) = v14;
    }
    else
    {
      v14 = a2[1];
    }
    *(_QWORD *)(v13 + 8 * v12 + 8) = v14;
  }
  else if ( *(_QWORD **)(v13 + 16 * (a1[13] & v11)) == a2 )
  {
    *(_QWORD *)(v13 + 16 * (a1[13] & v11)) = *a2;
  }
  v15 = *a2;
  --a1[9];
  *(_QWORD *)a2[1] = v15;
  *(_QWORD *)(v15 + 8) = a2[1];
  std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>,void *>>>(
    v12,
    a2);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
}
