/*
 * XREFs of ??$_Construct@$0A@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_W_K@Z @ 0x1800BA890
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x18001B570 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180033268 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180061E2C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBQEAUHKEY__@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x18007929C (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBQEAUHKEY__@@V-$function@$$A6A_.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@_N@Z @ 0x1800885B4 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@_N@Z.c)
 *     ?ToString@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008EC40 (-ToString@ETWTriggerInst@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A40B0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x1800B8040 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800B9E70 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x1800BA03C (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA07C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA9EC (-GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?GetProducerId@ETWTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800BB8A0 (-GetProducerId@ETWTriggerDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180120C20 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1801234BC (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_K1EV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18015AD9C (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_K1EV-$basic_string_view@_WU-$char_traits.c)
 *     ?HashStringToGuidString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18016D980 (-HashStringToGuidString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_W.c)
 *     ?DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x18018C1CC (-DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NAE.c)
 *     ?GetUserNameFromSid@UserManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18018F7EC (-GetUserNameFromSid@UserManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?GetUserNamesFromProfilesDirectory@UserManager@Diagnostics@Microsoft@@QEAAXAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180193FF8 (-GetUserNamesFromProfilesDirectory@UserManager@Diagnostics@Microsoft@@QEAAXAEAV-$vector@V-$basic.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::InitializeControlGroupFromRegistry_::_2_::_lambda_1_::operator() @ 0x18019A274 (_Microsoft--Diagnostics--RemoteAggregatorManager--InitializeControlGroupFromRegistry_--_2_--_lam.c)
 *     ??R_lambda_1_@?2??DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@7@K@Z@QEBAJ0PEAUHKEY__@@@Z @ 0x1801A5620 (--R_lambda_1_@-2--DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_v.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::wstring::_Construct<0,wchar_t>(_QWORD *a1, __int16 a2, unsigned __int64 a3)
{
  __int64 v3; // rdi
  _WORD *v7; // rdi
  unsigned __int64 i; // rcx
  unsigned __int64 v9; // rax
  size_t v10; // rcx
  void *v11; // rax
  _WORD *v12; // rdx
  _WORD *v13; // r9
  unsigned __int64 v14; // rcx
  _WORD *v15; // rdi

  v3 = 0x7FFFFFFFFFFFFFFELL;
  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  if ( a3 > 7 )
  {
    v9 = a3 | 7;
    if ( (a3 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      if ( v9 < 0xA )
        v9 = 10LL;
      v3 = v9;
      if ( v9 + 1 > 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_28;
      v10 = 2 * (v9 + 1);
      if ( !v10 )
      {
        v12 = 0LL;
        v13 = 0LL;
        goto LABEL_23;
      }
    }
    else
    {
      v10 = -2LL;
    }
    if ( v10 < 0x1000 )
    {
      v12 = operator new(v10);
LABEL_22:
      v13 = v12;
LABEL_23:
      *a1 = v13;
      a1[2] = a3;
      a1[3] = v3;
      v14 = a3;
      v15 = v12;
      while ( v14 )
      {
        *v15++ = a2;
        --v14;
      }
      v12[a3] = 0;
      return;
    }
    if ( v10 + 39 >= v10 )
    {
      v11 = operator new(v10 + 39);
      if ( !v11 )
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      v12 = (_WORD *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v12 - 1) = v11;
      goto LABEL_22;
    }
LABEL_28:
    std::_Throw_bad_array_new_length();
  }
  a1[2] = a3;
  a1[3] = 7LL;
  if ( a3 )
  {
    v7 = a1;
    for ( i = a3; i; --i )
      *v7++ = a2;
  }
  *((_WORD *)a1 + a3) = 0;
}
