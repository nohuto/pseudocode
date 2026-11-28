/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x180072484
 * Callers:
 *     ?SetAndCheckProviderGroupAndProducer@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NAEAVInsertEventRecordWorkItem@123@@Z @ 0x180031778 (-SetAndCheckProviderGroupAndProducer@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NAEAVIns.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAVForwarderMap@23@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x180088C00 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 *     ?MergeMaps@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBV123@@Z @ 0x1800AA774 (-MergeMaps@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBV123@@Z.c)
 *     ?GetEtwForwarders@AggregatedEventManager@Diagnostics@Microsoft@@QEBA?AVForwarderMap@23@XZ @ 0x180104814 (-GetEtwForwarders@AggregatedEventManager@Diagnostics@Microsoft@@QEBA-AVForwarderMap@23@XZ.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners_::_11_::_lambda_1_::operator() @ 0x1801C2A44 (_Microsoft--Diagnostics--PrivacyEvents--CreateUserListeners_--_11_--_lambda_1_--operator().c)
 *     ?ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@U_GUID@@_K2EI@Z @ 0x180274A1C (-ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_str.c)
 *     ?ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1802F72F4 (-ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802F78B4 (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetEtwForwarders@Exporter@Diagnostics@Microsoft@@QEBAJAEAVForwarderMap@23@@Z @ 0x1802F8BB0 (-GetEtwForwarders@Exporter@Diagnostics@Microsoft@@QEBAJAEAVForwarderMap@23@@Z.c)
 *     ?IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180302EF8 (-IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@V?$span@PEB_W$0?0@gsl@@@Z @ 0x18031FB5C (-BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$set@JU-$less@J@std@.c)
 *     ?CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180320654 (-CacheProducerIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkItem@123@@Z @ 0x18032154C (-DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkIte.c)
 *     ?FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1803237A8 (-FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_2_::_lambda_1_::operator() @ 0x18032B9D4 (_Microsoft--Diagnostics--PrivacyEvents--PrivacyEvents_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180071A10 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
        __int64 *a1,
        _QWORD *a2,
        const wchar_t *a3)
{
  __int64 *v3; // rbx
  __int64 *v7; // rsi
  const wchar_t *v8; // rcx
  unsigned __int64 v9; // r15
  const wchar_t *v10; // rdx
  unsigned __int64 v11; // rbp
  size_t v12; // r8
  int v13; // eax
  char v14; // cl
  __int64 *v15; // rax
  const wchar_t *v16; // rdx
  size_t v17; // rbp
  size_t v18; // rsi
  size_t v19; // r8
  int v20; // eax

  v3 = (__int64 *)*a1;
  v7 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v7 + 25) )
  {
    do
    {
      v8 = (const wchar_t *)(v7 + 4);
      v9 = *((_QWORD *)a3 + 2);
      v10 = a3;
      if ( *((_QWORD *)a3 + 3) > 7uLL )
        v10 = *(const wchar_t **)a3;
      v11 = v7[6];
      if ( (unsigned __int64)v7[7] > 7 )
        v8 = *(const wchar_t **)v8;
      v12 = *((_QWORD *)a3 + 2);
      if ( v9 >= v11 )
        v12 = v7[6];
      v13 = std::_WChar_traits<wchar_t>::compare(v8, v10, v12);
      if ( v13 )
      {
        if ( v13 < 0 )
          goto LABEL_25;
      }
      else if ( v11 < v9 )
      {
LABEL_25:
        v14 = 1;
        goto LABEL_11;
      }
      v14 = 0;
      v3 = v7;
LABEL_11:
      v15 = v7 + 2;
      if ( !v14 )
        v15 = v7;
      v7 = (__int64 *)*v15;
    }
    while ( !*(_BYTE *)(*v15 + 25) );
  }
  if ( *((_BYTE *)v3 + 25) )
    goto LABEL_27;
  v16 = (const wchar_t *)(v3 + 4);
  v17 = v3[6];
  if ( (unsigned __int64)v3[7] > 7 )
    v16 = *(const wchar_t **)v16;
  v18 = *((_QWORD *)a3 + 2);
  if ( *((_QWORD *)a3 + 3) > 7uLL )
    a3 = *(const wchar_t **)a3;
  v19 = v3[6];
  if ( v17 >= v18 )
    v19 = v18;
  v20 = std::_WChar_traits<wchar_t>::compare(a3, v16, v19);
  if ( v20 )
  {
    if ( v20 >= 0 )
      goto LABEL_28;
    goto LABEL_27;
  }
  if ( v18 < v17 )
LABEL_27:
    v3 = (__int64 *)*a1;
LABEL_28:
  *a2 = v3;
  return a2;
}
