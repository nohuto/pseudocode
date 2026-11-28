/*
 * XREFs of ?ExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAAJAEBVITriggerInst@23@@Z @ 0x1802BEE24
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180040518 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?ShouldPersistMetricsEvent@TriggerAggregator@Diagnostics@Microsoft@@AEAA_NAEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18016DAB4 (-ShouldPersistMetricsEvent@TriggerAggregator@Diagnostics@Microsoft@@AEAA_NAEAV-$shared_ptr@VITri.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?ExporterQueueCallback@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BEEC4 (-ExporterQueueCallback@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800158EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?ExportEvent@Exporter@Diagnostics@Microsoft@@QEBAJAEBVITriggerInst@23@@Z @ 0x1802D83D0 (-ExportEvent@Exporter@Diagnostics@Microsoft@@QEBAJAEBVITriggerInst@23@@Z.c)
 *     ?ShouldExportEvent@Exporter@Diagnostics@Microsoft@@QEBA_NAEBVITriggerInst@23@@Z @ 0x1802D8BB0 (-ShouldExportEvent@Exporter@Diagnostics@Microsoft@@QEBA_NAEBVITriggerInst@23@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ExporterManager::ExportEvent(
        __int64 **this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  int v4; // eax
  __int64 v5; // rbx
  const char *v6; // r9
  __int64 result; // rax
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v8, (std::_Mutex_base *)this);
    v5 = *this[4];
    v10 = v5;
    while ( !*(_BYTE *)(v5 + 25) )
    {
      if ( Microsoft::Diagnostics::Exporter::ShouldExportEvent(*(Microsoft::Diagnostics::Exporter **)(v5 + 64), a2) )
      {
        v4 = Microsoft::Diagnostics::Exporter::ExportEvent(*(Microsoft::Diagnostics::Exporter **)(v5 + 64), a2);
        if ( v4 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x16A,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exportermanager.cpp",
            (const char *)(unsigned int)v4);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v10);
      v5 = v10;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x170,
                           (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exportermanager.cpp",
                           v6);
  }
  return result;
}
