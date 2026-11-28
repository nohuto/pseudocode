/*
 * XREFs of ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1803297D8
 * Callers:
 *     ?CancelFetchOperations@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180320B94 (-CancelFetchOperations@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?FetchEventTagsAndCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEAV?$vector@JV?$allocator@J@std@@@std@@0@Z @ 0x180322C08 (-FetchEventTagsAndCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEAV-$vector@JV.c)
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NJJ_JAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1803241C0 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18032556C (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@@Z @ 0x1803261E4 (-PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV.c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@V?$span@$$CBJ$0?0@gsl@@3_N@Z @ 0x180326D58 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 *     ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1803286E4 (-PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( std::_Atomic_storage<bool,1>::load((__int64)this + 1978) )
  {
    v2 = -2147023838;
    v3 = 4260LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)v2);
    return v2;
  }
  if ( !(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 176) )
  {
    v2 = -2147023834;
    v3 = 4263LL;
    goto LABEL_3;
  }
  if ( std::_Atomic_storage<bool,1>::load((__int64)this + 1976) )
  {
    v2 = -2147483638;
    v3 = 4265LL;
    goto LABEL_3;
  }
  return 0LL;
}
