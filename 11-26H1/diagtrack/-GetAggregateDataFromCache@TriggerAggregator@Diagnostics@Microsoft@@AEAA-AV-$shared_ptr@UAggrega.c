/*
 * XREFs of ?GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@_N@Z @ 0x18005EE5C
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180060118 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18019A810 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802F2BE8 (-LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x180050840 (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     ??$erase@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@$0A@@?$_Hash@V?$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V21@@Z @ 0x180050860 (--$erase@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAggregateDataCacheE.c)
 *     ?DeleteAggregateFileFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180051084 (-DeleteAggregateFileFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@@Z @ 0x1801558AC (-AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@UAggrega.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180157DEC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x180157F10 (-ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 *     ?_Splice@?$list@UAggregateDataStorageEntry@Diagnostics@Microsoft@@V?$allocator@UAggregateDataStorageEntry@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAU?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@2@QEAU32@AEAV12@00_K@Z @ 0x180171DF4 (-_Splice@-$list@UAggregateDataStorageEntry@Diagnostics@Microsoft@@V-$allocator@UAggregateDataSto.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 **__fastcall Microsoft::Diagnostics::TriggerAggregator::GetAggregateDataFromCache(
        __int64 a1,
        __int64 **a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 v7; // r12
  std::_Ref_count_base *v8; // rcx
  __int64 *v9; // rsi
  std::_Ref_count_base *v10; // r15
  __int64 **v11; // rax
  __int64 **result; // rax
  unsigned int v13; // edx
  int v14; // edx
  __int64 v15; // rax
  std::_Ref_count_base *v16; // rdx
  std::_Ref_count_base *v17; // rcx
  __int64 v18; // r9
  int v19; // eax
  int v20; // r8d
  int v21; // r9d
  int v22; // [rsp+20h] [rbp-78h]
  __int128 v23; // [rsp+38h] [rbp-60h] BYREF
  __int128 v24; // [rsp+50h] [rbp-48h] BYREF
  std::_Ref_count_base *v25[2]; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v27; // [rsp+A0h] [rbp+8h] BYREF
  __int64 **v28; // [rsp+A8h] [rbp+10h]

  v28 = a2;
  try
  {
    if ( a3 == *(__int64 **)(a1 + 112) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB12,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80070057LL,
        v22);
    v7 = a3[2];
    v23 = 0LL;
    v8 = (std::_Ref_count_base *)a3[4];
    if ( v8 && std::_Ref_count_base::_Incref_nz(v8) )
    {
      v9 = (__int64 *)a3[3];
      *(_QWORD *)&v23 = v9;
      v10 = (std::_Ref_count_base *)a3[4];
      *((_QWORD *)&v23 + 1) = v10;
    }
    else
    {
      v10 = (std::_Ref_count_base *)*((_QWORD *)&v23 + 1);
      v9 = (__int64 *)v23;
    }
    if ( v9 )
    {
      if ( *(_QWORD *)(a1 + 96) )
      {
        *(_QWORD *)(a3[5] + 16) = GetTickCount64();
        a4 = (__int64 *)a3[5];
        v11 = *(__int64 ***)(a1 + 88);
        if ( *v11 != a4 && *v11 != (__int64 *)*a4 )
          std::list<Microsoft::Diagnostics::AggregateDataStorageEntry>::_Splice(
            a1 + 88,
            (unsigned int)*v11,
            a1 + 88,
            (_DWORD)a4,
            *a4);
      }
LABEL_9:
      *a2 = v9;
      a2[1] = (__int64 *)v10;
      return a2;
    }
    if ( (unsigned int)dword_1804793B8 > 4 && (qword_1804793C8 & 1) != 0 && (qword_1804793D0 & 1) == qword_1804793D0 )
    {
      v27 = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        (unsigned int)&dword_1804793B8,
        (unsigned int)&unk_18041FD08,
        (_DWORD)a3,
        (_DWORD)a4,
        (__int64)&v27);
    }
    v13 = *(_DWORD *)(a1 + 812);
    if ( v13 + 1 < v13 )
      v14 = -1;
    else
      v14 = v13 + 1;
    *(_DWORD *)(a1 + 812) = v14;
    v24 = *(_OWORD *)&off_180390F80;
    v15 = Microsoft::Diagnostics::TriggerAggregator::ReadAggregateDataFromDisk(a1, v25, &v24, v7);
    v9 = *(__int64 **)v15;
    v16 = *(std::_Ref_count_base **)(v15 + 8);
    *(_QWORD *)v15 = 0LL;
    *(_QWORD *)(v15 + 8) = 0LL;
    *(_QWORD *)&v23 = v9;
    v17 = v10;
    v10 = v16;
    *((_QWORD *)&v23 + 1) = v16;
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
    if ( v25[1] )
      std::_Ref_count_base::_Decref(v25[1]);
    if ( v9 )
    {
      Microsoft::Diagnostics::TriggerAggregator::AddAggregateDataToCache(a1, &v23, a3);
      *(_OWORD *)v25 = *(_OWORD *)&off_180390F80;
      v19 = Microsoft::Diagnostics::TriggerAggregator::DeleteAggregateFileFromDisk(a1, (__int128 *)v25, *v9, v18);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xB3D,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)(unsigned int)v19);
      goto LABEL_9;
    }
    if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 1LL) )
    {
      v27 = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        (unsigned int)&dword_1804793B8,
        (unsigned int)&unk_18041FCB8,
        v20,
        v21,
        (__int64)&v27);
    }
    std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateDataCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>>,0>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>>>>,0>(
      (_QWORD *)(a1 + 104),
      &v27,
      a3);
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    result = a2;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB48,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)a4);
    result = v28;
    *v28 = 0LL;
    result[1] = 0LL;
  }
  return result;
}
