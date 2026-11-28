/*
 * XREFs of ?AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800DBCE0
 * Callers:
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800DBC38 (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLooku.c)
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18014242C (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180083B44 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800DBF14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ??$make_shared@UCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@0@XZ @ 0x1800DBFA0 (--$make_shared@UCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UCacheTraceInfo.c)
 *     ??$emplace@AEA_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@AEA_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@@Z @ 0x1800DC020 (--$emplace@AEA_KAEAV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800DC170 (--$_Emplace_reallocate@AEBV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@-$vector@V.c)
 *     ??$emplace@AEBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAV?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@1@@Z @ 0x1800DC28C (--$emplace@AEBU_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$al.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?find@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1801E02EC (-find@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Micros.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::TraceSlot::AddTrace(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3,
        __int64 a4,
        char a5,
        __int64 a6)
{
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r12
  __int64 v13; // rsi
  unsigned int v14; // ebx
  _QWORD *v15; // rcx
  __int64 v16; // r9
  unsigned int v17; // [rsp+20h] [rbp-60h]
  __int64 v18; // [rsp+30h] [rbp-50h] BYREF
  std::_Ref_count_base *v19; // [rsp+38h] [rbp-48h]
  std::_Ref_count_base *v20[2]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v21[16]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v22; // [rsp+60h] [rbp-20h] BYREF
  __int64 v23; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *(_OWORD *)v20 = 0LL;
  v10 = a6;
  if ( (unsigned __int8)Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                          a1,
                          (_DWORD)a2,
                          (int)a3 + 8,
                          (unsigned int)v20,
                          *(_BYTE *)(a6 + 2)) )
  {
    if ( *((_QWORD *)v20[0] + 1) != a4
      || *((_BYTE *)v20[0] + 1) != *(_BYTE *)(v10 + 1)
      || *(_BYTE *)v20[0] != *(_BYTE *)v10
      || *((_BYTE *)v20[0] + 6) != a5
      || *((_BYTE *)v20[0] + 2) != *(_BYTE *)(v10 + 2)
      || *((_DWORD *)v20[0] + 9) != *(_DWORD *)(v10 + 8) )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x30B,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)0x139F,
        v17);
    }
  }
  else
  {
    std::make_shared<Microsoft::Diagnostics::CacheTraceInfo,>(&v18);
    v11 = v18;
    *(_OWORD *)(v18 + 40) = *a2;
    *(_BYTE *)v11 = *(_BYTE *)v10;
    *(_BYTE *)(v11 + 1) = *(_BYTE *)(v10 + 1);
    *(_BYTE *)(v11 + 2) = *(_BYTE *)(v10 + 2);
    *(_BYTE *)(v11 + 6) = a5;
    *(_QWORD *)(v11 + 8) = a4;
    *(_OWORD *)(v11 + 16) = *a3;
    *(_WORD *)(v11 + 4) = *(_WORD *)(v10 + 4);
    *(_DWORD *)(v11 + 36) = *(_DWORD *)(v10 + 8);
    v12 = (-(__int64)(*(_BYTE *)(v10 + 2) != 0) & 0x80) + a1 + 72;
    v13 = a1 + (-(__int64)(*(_BYTE *)(v10 + 2) != 0) & 0x80) + 136;
    v14 = *(_BYTE *)(v10 + 2) != 0 ? 4 : 0;
    std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::find(
      v12,
      &a6,
      a2);
    if ( a6 == *(_QWORD *)(v12 + 8) )
    {
      v22 = 0LL;
      v23 = 0LL;
      std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> const &>(
        &v22,
        0LL,
        &v18);
      std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::emplace<_GUID const &,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>(
        v12,
        v21,
        a2,
        &v22);
      if ( (_QWORD)v22 )
      {
        std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
          v22,
          *((__int64 *)&v22 + 1));
        std::_Deallocate<16>(v22, (v23 - v22) & 0xFFFFFFFFFFFFFFF0uLL);
      }
    }
    else
    {
      v15 = *(_QWORD **)(a6 + 40);
      if ( v15 == *(_QWORD **)(a6 + 48) )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> const &>(
          a6 + 32,
          *(_QWORD *)(a6 + 40),
          &v18);
      }
      else
      {
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          v15,
          &v18);
        *(_QWORD *)(v16 + 8) += 16LL;
      }
    }
    std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::emplace<unsigned __int64 &,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> &>(
      v13,
      &a6,
      (char *)a3 + 8,
      &v18);
    _InterlockedIncrement((volatile signed __int32 *)(v14 + a1 + 896));
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
  }
  if ( v20[1] )
    std::_Ref_count_base::_Decref(v20[1]);
}
