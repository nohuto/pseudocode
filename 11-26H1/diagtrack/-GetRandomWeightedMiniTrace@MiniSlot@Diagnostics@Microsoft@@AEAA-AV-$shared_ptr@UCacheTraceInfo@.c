/*
 * XREFs of ?GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180145058
 * Callers:
 *     ?GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180145C84 (-GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTrace.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800833B0 (--4-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?find@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1801E02EC (-find@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Micros.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom_device@std@@@Z @ 0x1801F5A14 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom.c)
 *     ??$emplace_back@AEA_KAEAJ@?$vector@U?$pair@_KJ@std@@V?$allocator@U?$pair@_KJ@std@@@2@@std@@QEAAAEAU?$pair@_KJ@1@AEA_KAEAJ@Z @ 0x180276F6C (--$emplace_back@AEA_KAEAJ@-$vector@U-$pair@_KJ@std@@V-$allocator@U-$pair@_KJ@std@@@2@@std@@QEAAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MiniSlot::GetRandomWeightedMiniTrace(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // r14d
  _QWORD *v7; // rbx
  _QWORD *v8; // rax
  _QWORD *v9; // r15
  unsigned int UniformDistributionRandomIntIn; // eax
  __int64 v11; // rcx
  __int64 *i; // rdx
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rdx
  unsigned int v17; // eax
  __int64 v18; // r14
  __int64 v19; // rcx
  __int64 v20; // r14
  _QWORD *j; // rdx
  __int128 v23; // [rsp+28h] [rbp-28h] BYREF
  __int128 v24; // [rsp+38h] [rbp-18h] BYREF
  __int64 v25; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v27; // [rsp+90h] [rbp+40h] BYREF
  _QWORD *v28; // [rsp+98h] [rbp+48h] BYREF

  v6 = 0;
  v24 = 0LL;
  v25 = 0LL;
  if ( *(_QWORD *)(a3 + 16) )
  {
    v7 = **(_QWORD ***)(a3 + 8);
    v28 = v7;
    v8 = v7;
    v9 = v7;
    while ( v8 != *(_QWORD **)(a3 + 8) )
    {
      LODWORD(v27) = v6 + *((_DWORD *)v9 + 16);
      std::vector<std::pair<unsigned __int64,long>>::emplace_back<unsigned __int64 &,long &>(&v24, &v28, &v27);
      v6 += *((_DWORD *)v9 + 16);
      v8 = (_QWORD *)*v7;
      v7 = v8;
      v28 = v8;
      v9 = v8;
    }
    UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                       a1,
                                       v6);
    v11 = 0LL;
    for ( i = (__int64 *)v24; i != *((__int64 **)&v24 + 1); i += 2 )
    {
      if ( UniformDistributionRandomIntIn <= *((_DWORD *)i + 2) )
      {
        v11 = *i;
        break;
      }
    }
    v13 = v11 + 48;
    v14 = (__int64)(*(_QWORD *)(v11 + 80) - *(_QWORD *)(v11 + 72)) >> 3;
    if ( v14 )
    {
      v17 = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
              v11,
              (unsigned int)(v14 - 1));
      v18 = *(_QWORD *)(v13 + 24);
      v19 = v17;
      if ( (*(_QWORD *)(v13 + 32) - v18) >> 3 <= (unsigned __int64)v17 )
      {
        std::_Xout_of_range("invalid vector subscript");
        __debugbreak();
      }
      v20 = *(_QWORD *)(v18 + 8 * v19);
      v23 = 0LL;
      std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::find(
        a1 + 72,
        &v27,
        v13);
      if ( v27 != *(_QWORD *)(a1 + 80) )
      {
        for ( j = *(_QWORD **)(v27 + 32); j != *(_QWORD **)(v27 + 40); j += 2 )
        {
          if ( !v20 || *(_QWORD *)(*j + 24LL) == v20 )
          {
            std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=(&v23, j);
            *(_OWORD *)a2 = v23;
            goto LABEL_24;
          }
        }
      }
      v15 = 1168LL;
      v16 = 982LL;
    }
    else
    {
      v15 = 1169LL;
      v16 = 971LL;
    }
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)v16,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      (const char *)v15);
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)a2 = 0LL;
LABEL_24:
    if ( (_QWORD)v24 )
      std::_Deallocate<16>(v24, (v25 - v24) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  else
  {
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  return a2;
}
