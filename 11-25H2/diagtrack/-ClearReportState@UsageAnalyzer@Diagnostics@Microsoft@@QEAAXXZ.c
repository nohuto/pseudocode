/*
 * XREFs of ?ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F7E9C
 * Callers:
 *     ?ResetUsageMetrics@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ @ 0x18024CAC0 (-ResetUsageMetrics@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ??$MethodToTpCallbackAdapterInternal@VUsageAnalyzer@Diagnostics@Microsoft@@$H?ClearReportState@123@QEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@CAXAEAVUsageAnalyzer@23@@Z @ 0x1802F54A8 (--$MethodToTpCallbackAdapterInternal@VUsageAnalyzer@Diagnostics@Microsoft@@$H-ClearReportState@1.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802FA074 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x18018D950 (-clear@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU-$less@UAsimovReportKey.c)
 *     ??$_Try_emplace@AEBUProcessKey@@$$V@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBUProcessKey@@@Z @ 0x1802F65B8 (--$_Try_emplace@AEBUProcessKey@@$$V@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAna.c)
 *     ??0AggregatedAsimovData@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F6E30 (--0AggregatedAsimovData@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ReportScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F6EB8 (--0ReportScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA@XZ @ 0x1802F7614 (--1-$_Tree@V-$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft.c)
 *     ??1AggregatedAsimovData@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F77E8 (--1AggregatedAsimovData@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Reset@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1802FA514 (-Reset@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAAXXZ @ 0x1802FA7A8 (-clear@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@QEAAXXZ @ 0x1802FA800 (-clear@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAn.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1802FA840 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ClearReportState(Microsoft::Diagnostics::UsageAnalyzer *this)
{
  ULONGLONG TickCount64; // r14
  __int64 v3; // rax
  Microsoft::Diagnostics::UsageAnalyzer::AggregatedAsimovData *v4; // rsi
  __int64 *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 *v8; // rsi
  __int64 *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rcx
  Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioStats *v12; // rax
  __int64 *v13; // rsi
  __int64 *v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rcx
  _BYTE v17[16]; // [rsp+20h] [rbp-68h] BYREF
  _OWORD v18[2]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v19; // [rsp+50h] [rbp-38h] BYREF
  __int128 v20; // [rsp+60h] [rbp-28h] BYREF
  __int64 v21; // [rsp+70h] [rbp-18h]

  TickCount64 = GetTickCount64();
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 528));
  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::clear((char *)this + 560);
  v3 = std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::_Try_emplace<ProcessKey const &,>(
         (float *)this + 140,
         (__int64)v17,
         (__int64)&Microsoft::Diagnostics::UsageAnalyzer::UtcProcessKey);
  Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord::Reset(
    (Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *)(*(_QWORD *)v3 + 32LL),
    TickCount64);
  _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 528));
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 624));
  memset(v18, 0, sizeof(v18));
  v4 = Microsoft::Diagnostics::UsageAnalyzer::AggregatedAsimovData::AggregatedAsimovData((Microsoft::Diagnostics::UsageAnalyzer::AggregatedAsimovData *)v18);
  v5 = (__int64 *)((char *)this + 656);
  if ( (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 656) != v4 )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>>,0>>::clear((char *)this + 656);
    v6 = *v5;
    *v5 = *(_QWORD *)v4;
    *(_QWORD *)v4 = v6;
    v7 = *((_QWORD *)this + 83);
    *((_QWORD *)this + 83) = *((_QWORD *)v4 + 1);
    *((_QWORD *)v4 + 1) = v7;
  }
  v8 = (__int64 *)((char *)v4 + 16);
  v9 = (__int64 *)((char *)this + 672);
  if ( (__int64 *)((char *)this + 672) != v8 )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::clear(v9);
    v10 = *v9;
    *v9 = *v8;
    *v8 = v10;
    v11 = *((_QWORD *)this + 85);
    *((_QWORD *)this + 85) = v8[1];
    v8[1] = v11;
  }
  Microsoft::Diagnostics::UsageAnalyzer::AggregatedAsimovData::~AggregatedAsimovData((char **)v18);
  _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 624));
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 688));
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v12 = Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioStats::ReportScenarioStats((Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioStats *)&v19);
  *((_OWORD *)this + 45) = *(_OWORD *)v12;
  *((_QWORD *)this + 92) = *((_QWORD *)v12 + 2);
  v13 = (__int64 *)((char *)v12 + 24);
  v14 = (__int64 *)((char *)this + 744);
  if ( (char *)this + 744 != (char *)v12 + 24 )
  {
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>,0>>::clear((char *)this + 744);
    v15 = *v14;
    *v14 = *v13;
    *v13 = v15;
    v16 = *((_QWORD *)this + 94);
    *((_QWORD *)this + 94) = v13[1];
    v13[1] = v16;
  }
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>,0>>::~_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>,0>>((char **)&v20 + 1);
  _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 688));
  _InterlockedExchange64((volatile __int64 *)this + 65, TickCount64);
}
