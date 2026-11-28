/*
 * XREFs of ??1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802F7864
 * Callers:
 *     ??_EUsageAnalyzer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802F7B90 (--_EUsageAnalyzer@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x180019974 (--1-$_Tree@V-$_Tmap_traits@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU-$less@UThrottleOccur.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x1801439DC (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@@1@@Z @ 0x180189F7C (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_180189F7C.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA@XZ @ 0x180199270 (--1-$_Tree@V-$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULes.c)
 *     ??1?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA@XZ @ 0x1802F7510 (--1-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V-$_.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA@XZ @ 0x1802F7614 (--1-$_Tree@V-$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft.c)
 *     ??1AggregatedAsimovData@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F77E8 (--1AggregatedAsimovData@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::~UsageAnalyzer(Microsoft::Diagnostics::UsageAnalyzer *this)
{
  _TP_TIMER *v2; // rcx
  _TP_TIMER *v3; // rcx
  _TP_TIMER *v4; // rcx

  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned __int64>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned __int64>,void *>>>(
    (char **)this + 136,
    (__int64)this + 1088);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 872));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 816));
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::~_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>((_QWORD *)this + 99);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 760));
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>,0>>::~_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>,0>>((char **)this + 93);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 688));
  Microsoft::Diagnostics::UsageAnalyzer::AggregatedAsimovData::~AggregatedAsimovData((char **)this + 82);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 624));
  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::~_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>((__int64 *)this + 70);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 528));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 312));
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>,0>>::~_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>,0>>((char **)this + 37);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 232));
  v2 = (_TP_TIMER *)*((_QWORD *)this + 27);
  if ( v2 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v2);
  v3 = (_TP_TIMER *)*((_QWORD *)this + 26);
  if ( v3 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v3);
  v4 = (_TP_TIMER *)*((_QWORD *)this + 25);
  if ( v4 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v4);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 168));
  *((_QWORD *)this + 20) = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::~ProcessStateEventBasedMetadata((char **)this);
}
