/*
 * XREFs of ?GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@_N@Z @ 0x1800ADE3C
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AD160 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18016C8A8 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802D0118 (-LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x1800619E8 (-ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 *     ??$?R_K@?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@QEBA_KAEB_K@Z @ 0x180071010 (--$-R_K@-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@QEBA_KAEB_K@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18007131C (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Micro.c)
 *     ?DeleteAggregateFileFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18007195C (-DeleteAggregateFileFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x1800AC5DC (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@@Z @ 0x180106794 (-AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@UAggrega.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18010A124 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_Splice@?$list@UAggregateDataStorageEntry@Diagnostics@Microsoft@@V?$allocator@UAggregateDataStorageEntry@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAU?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@2@QEAU32@AEAV12@00_K@Z @ 0x180131E1C (-_Splice@-$list@UAggregateDataStorageEntry@Diagnostics@Microsoft@@V-$allocator@UAggregateDataSto.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 **__fastcall Microsoft::Diagnostics::TriggerAggregator::GetAggregateDataFromCache(
        __int64 a1,
        __int64 **a2,
        _QWORD *a3,
        __int64 *a4)
{
  __int64 v7; // r13
  std::_Ref_count_base *v8; // rcx
  __int64 v9; // r8
  __int64 *v10; // r14
  std::_Ref_count_base *v11; // r12
  __int64 **v12; // rax
  __int64 **result; // rax
  unsigned int v14; // eax
  int v15; // edx
  _OWORD *v16; // rax
  std::_Ref_count_base *v17; // rdx
  std::_Ref_count_base *v18; // rcx
  int v19; // eax
  int v20; // r8d
  int v21; // r9d
  int v22; // r8d
  int v23; // r9d
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx
  int v29; // [rsp+20h] [rbp-78h]
  __int128 v30; // [rsp+38h] [rbp-60h] BYREF
  __int128 v31; // [rsp+50h] [rbp-48h] BYREF
  std::_Ref_count_base *v32[2]; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v34; // [rsp+A0h] [rbp+8h] BYREF
  __int64 **v35; // [rsp+A8h] [rbp+10h]

  v35 = a2;
  try
  {
    if ( a3 == *(_QWORD **)(a1 + 64) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB20,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80070057LL,
        v29);
    v7 = a3[2];
    v30 = 0LL;
    v8 = (std::_Ref_count_base *)a3[4];
    if ( v8 && std::_Ref_count_base::_Incref_nz(v8) )
    {
      v10 = *(__int64 **)(v9 + 24);
      *(_QWORD *)&v30 = v10;
      v11 = *(std::_Ref_count_base **)(v9 + 32);
      *((_QWORD *)&v30 + 1) = v11;
    }
    else
    {
      v11 = (std::_Ref_count_base *)*((_QWORD *)&v30 + 1);
      v10 = (__int64 *)v30;
    }
    if ( v10 )
    {
      if ( *(_QWORD *)(a1 + 48) )
      {
        *(_QWORD *)(a3[5] + 16LL) = GetTickCount64();
        a4 = (__int64 *)a3[5];
        v12 = *(__int64 ***)(a1 + 40);
        if ( *v12 != a4 && *v12 != (__int64 *)*a4 )
          std::list<Microsoft::Diagnostics::AggregateDataStorageEntry>::_Splice(
            a1 + 40,
            (unsigned int)*v12,
            a1 + 40,
            (_DWORD)a4,
            *a4);
      }
LABEL_9:
      *a2 = v10;
      a2[1] = (__int64 *)v11;
      return a2;
    }
    if ( (unsigned int)dword_1804643B0 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 1LL) )
    {
      v34 = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        (unsigned int)&dword_1804643B0,
        (unsigned int)&unk_18040B00B,
        v20,
        v21,
        (__int64)&v34);
    }
    v14 = *(_DWORD *)(a1 + 668);
    v15 = v14 + 1;
    if ( v14 + 1 < v14 )
      v15 = -1;
    *(_DWORD *)(a1 + 668) = v15;
    v31 = *(_OWORD *)&off_1803811F0;
    v16 = Microsoft::Diagnostics::TriggerAggregator::ReadAggregateDataFromDisk(a1, v32, &v31, v7);
    v10 = *(__int64 **)v16;
    v17 = (std::_Ref_count_base *)*((_QWORD *)v16 + 1);
    *(_QWORD *)v16 = 0LL;
    *((_QWORD *)v16 + 1) = 0LL;
    *(_QWORD *)&v30 = v10;
    v18 = v11;
    v11 = v17;
    *((_QWORD *)&v30 + 1) = v17;
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    if ( v32[1] )
      std::_Ref_count_base::_Decref(v32[1]);
    if ( v10 )
    {
      Microsoft::Diagnostics::TriggerAggregator::AddAggregateDataToCache(a1, &v30, a3);
      *(_OWORD *)v32 = *(_OWORD *)&off_1803811F0;
      v19 = Microsoft::Diagnostics::TriggerAggregator::DeleteAggregateFileFromDisk(a1, (__int128 *)v32, *v10);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xB4B,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)(unsigned int)v19);
      goto LABEL_9;
    }
    if ( (unsigned int)dword_1804643B0 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 1LL) )
    {
      v34 = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        (unsigned int)&dword_1804643B0,
        (unsigned int)&unk_18040AFBB,
        v22,
        v23,
        (__int64)&v34);
    }
    v24 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()<unsigned __int64>(
            a1 + 56,
            (__int64)(a3 + 2));
    v25 = 2 * (*(_QWORD *)(a1 + 104) & v24);
    v26 = *(_QWORD *)(a1 + 80);
    if ( *(_QWORD **)(v26 + 16 * (*(_QWORD *)(a1 + 104) & v24) + 8) == a3 )
    {
      if ( *(_QWORD **)(v26 + 16 * (*(_QWORD *)(a1 + 104) & v24)) == a3 )
      {
        v27 = *(_QWORD *)(a1 + 64);
        *(_QWORD *)(v26 + 8 * v25) = v27;
      }
      else
      {
        v27 = a3[1];
      }
      *(_QWORD *)(v26 + 8 * v25 + 8) = v27;
    }
    else if ( *(_QWORD **)(v26 + 16 * (*(_QWORD *)(a1 + 104) & v24)) == a3 )
    {
      *(_QWORD *)(v26 + 16 * (*(_QWORD *)(a1 + 104) & v24)) = *a3;
    }
    v28 = *a3;
    --*(_QWORD *)(a1 + 72);
    *(_QWORD *)a3[1] = v28;
    *(_QWORD *)(v28 + 8) = a3[1];
    std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>,void *>>>(
      v25,
      (__int64)a3);
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    result = a2;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB56,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)a4);
    result = v35;
    *v35 = 0LL;
    result[1] = 0LL;
  }
  return result;
}
