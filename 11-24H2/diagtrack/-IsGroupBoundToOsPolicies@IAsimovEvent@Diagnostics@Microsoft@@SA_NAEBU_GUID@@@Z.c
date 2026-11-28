/*
 * XREFs of ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1800FE6EC
 * Callers:
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAVForwarderMap@23@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1801576B4 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 *     ?AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x1801600A8 (-AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18016AA2C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18016CA08 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016FA2C (-PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x180172A68 (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 *     ?GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1801DCD94 (-GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?IsMismatchedProductOrDataCategory@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801DCDC8 (-IsMismatchedProductOrDataCategory@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801DCE74 (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?SetProduct@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z @ 0x1802357C0 (-SetProduct@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z.c)
 *     ?SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z @ 0x1802BC244 (-SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(const struct _GUID *a1)
{
  int v2; // eax

  if ( a1->Data1 == 1330672410
    && *(_QWORD *)&a1->Data2 == *(_QWORD *)((char *)&s_microsoftTelemetryGroupId + 4)
    && *(_DWORD *)&a1->Data4[4] == HIDWORD(s_microsoftTelemetryGroupId)
    || a1->Data1 == -941750982
    && *(_DWORD *)&a1->Data2 == *(_DWORD *)&s_WindowsCoreTelemetryGroupId.Data2
    && *(_DWORD *)a1->Data4 == *(_DWORD *)s_WindowsCoreTelemetryGroupId.Data4
    && *(_DWORD *)&a1->Data4[4] == *(_DWORD *)&s_WindowsCoreTelemetryGroupId.Data4[4]
    || a1->Data1 == -1754627312
    && *(_DWORD *)&a1->Data2 == 1178638446
    && *(_DWORD *)a1->Data4 == 913832843
    && *(_DWORD *)&a1->Data4[4] == 1704685038
    || a1->Data1 == -1916866987
    && *(_DWORD *)&a1->Data2 == 1103030968
    && *(_DWORD *)a1->Data4 == -89026920
    && *(_DWORD *)&a1->Data4[4] == 1433483744 )
  {
    return 1;
  }
  if ( a1->Data1 == 2014174664 )
  {
    if ( *(_DWORD *)&a1->Data2 != 1468078241 || *(_DWORD *)a1->Data4 != -1868146039 )
      return 0;
    v2 = -1666691258;
  }
  else
  {
    if ( a1->Data1 != 1586753419 || *(_DWORD *)&a1->Data2 != 1494484288 || *(_DWORD *)a1->Data4 != 1313505200 )
      return 0;
    v2 = 1594545068;
  }
  return *(_DWORD *)&a1->Data4[4] == v2;
}
