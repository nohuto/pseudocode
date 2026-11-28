/*
 * XREFs of ?GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x1802B4168
 * Callers:
 *     ?GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1802B4354 (-GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTrace.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800D7130 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?_Xrange@?$vector@_KV?$allocator@_K@std@@@std@@CAXXZ @ 0x18020DA00 (-_Xrange@-$vector@_KV-$allocator@_K@std@@@std@@CAXXZ.c)
 *     ??$_Emplace_reallocate@AEA_KAEAJ@?$vector@U?$pair@_KJ@std@@V?$allocator@U?$pair@_KJ@std@@@2@@std@@AEAAPEAU?$pair@_KJ@1@QEAU21@AEA_KAEAJ@Z @ 0x18023022C (--$_Emplace_reallocate@AEA_KAEAJ@-$vector@U-$pair@_KJ@std@@V-$allocator@U-$pair@_KJ@std@@@2@@std.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom_device@std@@@Z @ 0x1802B1610 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom.c)
 */

// Hidden C++ exception states: #wind=1
std::_Ref_count_base **__fastcall Microsoft::Diagnostics::MiniSlot::GetRandomWeightedMiniTrace(
        __int64 a1,
        std::_Ref_count_base **a2,
        __int64 a3)
{
  int v5; // r15d
  std::_Ref_count_base *v6; // rdi
  _QWORD *v7; // rbx
  _QWORD *v8; // rax
  _QWORD *v9; // r12
  std::_Ref_count_base *v10; // r14
  unsigned int UniformDistributionRandomIntIn; // eax
  __int64 v12; // rcx
  char *v13; // rbx
  std::_Ref_count_base *v14; // rdx
  __int64 v15; // r14
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  __int64 v18; // rdx
  std::_Ref_count_base *v20[2]; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v21; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  __int64 v23; // [rsp+90h] [rbp+40h]
  __int64 v24; // [rsp+A0h] [rbp+50h] BYREF
  _QWORD *v25; // [rsp+A8h] [rbp+58h] BYREF

  v23 = a1;
  v5 = 0;
  *(_OWORD *)v20 = 0LL;
  v6 = 0LL;
  v21 = 0LL;
  if ( *(_QWORD *)(a3 + 16) )
  {
    v7 = **(_QWORD ***)(a3 + 8);
    v25 = v7;
    v8 = v7;
    v9 = v7;
    v10 = v20[1];
    while ( v8 != *(_QWORD **)(a3 + 8) )
    {
      a1 = (unsigned int)(v5 + *((_DWORD *)v9 + 16));
      LODWORD(v24) = v5 + *((_DWORD *)v9 + 16);
      if ( v10 == v6 )
      {
        std::vector<std::pair<unsigned __int64,long>>::_Emplace_reallocate<unsigned __int64 &,long &>(
          (__int64)v20,
          (char *)v10,
          &v25,
          (unsigned int *)&v24);
        v6 = v21;
        v10 = v20[1];
      }
      else
      {
        *(_QWORD *)v10 = v7;
        *((_DWORD *)v10 + 2) = a1;
        v10 = (std::_Ref_count_base *)((char *)v10 + 16);
        v20[1] = v10;
      }
      v5 += *((_DWORD *)v9 + 16);
      v8 = (_QWORD *)*v7;
      v7 = v8;
      v25 = v8;
      v9 = v8;
    }
    UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                       a1,
                                       v5);
    v12 = 0LL;
    v13 = (char *)v20[0];
    v14 = v20[0];
    if ( v20[0] != v10 )
    {
      while ( UniformDistributionRandomIntIn > *((_DWORD *)v14 + 2) )
      {
        v14 = (std::_Ref_count_base *)((char *)v14 + 16);
        if ( v14 == v10 )
          goto LABEL_14;
      }
      v12 = *(_QWORD *)v14;
    }
LABEL_14:
    v15 = v12 + 48;
    v16 = (__int64)(*(_QWORD *)(v12 + 80) - *(_QWORD *)(v12 + 72)) >> 3;
    if ( v16 )
    {
      v17 = (unsigned int)Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                            v12,
                            (int)v16 - 1);
      v18 = *(_QWORD *)(v15 + 24);
      if ( (*(_QWORD *)(v15 + 32) - v18) >> 3 <= v17 )
      {
        std::vector<unsigned __int64>::_Xrange();
        JUMPOUT(0x1802B434CLL);
      }
      v24 = *(_QWORD *)(v18 + 8 * v17);
      *(_OWORD *)v20 = 0LL;
      if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(v23, v15, &v24, v20, 0) )
      {
        *a2 = v20[0];
        a2[1] = v20[1];
      }
      else
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x3E8,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
          (const char *)0x490);
        *a2 = 0LL;
        a2[1] = 0LL;
        if ( v20[1] )
          std::_Ref_count_base::_Decref(v20[1]);
      }
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3DD,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)0x491);
      *a2 = 0LL;
      a2[1] = 0LL;
    }
    if ( v13 )
      std::_Deallocate<16,0>(
        v13,
        (const struct std::nothrow_t *)((v6 - (std::_Ref_count_base *)v13) & 0xFFFFFFFFFFFFFFF0uLL));
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  return a2;
}
