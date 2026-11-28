/*
 * XREFs of ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x18002450C
 * Callers:
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1800213F0 (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800226D8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBVIScenarioDef@23@@Z @ 0x18002406C (-LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA-AV-$map@USce.c)
 *     ?GetTransitionTelemetryEvents@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180024354 (-GetTransitionTelemetryEvents@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr.c)
 *     ?LoadScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAAJ_KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180024468 (-LoadScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAAJ_KAEAV-$shared_ptr@$$CBVIScen.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180087870 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 *     ?ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x1800EF448 (-ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXML.c)
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18014242C (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x180147CF8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801A0C00 (-DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     _Microsoft::Diagnostics::ScenarioDef::GetAllScenarioDbKeys_::_2_::_lambda_1_::operator() @ 0x1801B9EE4 (_Microsoft--Diagnostics--ScenarioDef--GetAllScenarioDbKeys_--_2_--_lambda_1_--operator().c)
 *     ?GetCompletionEscalationActions@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1801BA070 (-GetCompletionEscalationActions@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$vector@V-$shared_ptr.c)
 *     ?GetTransitionFilters@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@XZ @ 0x1801BA13C (-GetTransitionFilters@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$vector@U-$pair@_NV-$shared_p.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_10_::_lambda_2___::_lambda_call__Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_10_::_lambda_2___ @ 0x1801ED194 (wil--details--lambda_call__Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_10_--_lambda_.c)
 *     ?FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x180277AD0 (-FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VAgentTr.c)
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z @ 0x180294050 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x1802B9DA4 (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 *     ?LookupScript@DTraceManager@Diagnostics@Microsoft@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UScenarioDbLookupPair@23@@Z @ 0x1802BD408 (-LookupScript@DTraceManager@Diagnostics@Microsoft@@CA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ?GetAllTransitions@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1802C67A4 (-GetAllTransitions@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@$$.c)
 *     ?GetDeploymentFilters@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1802C7D30 (-GetDeploymentFilters@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$vector@V-$shared_ptr@$$CBVIFil.c)
 *     ?GetFailureEscalationActions@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1802C7E30 (-GetFailureEscalationActions@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$vector@V-$shared_ptr@$$.c)
 *     ?GetSelfDiagnosisTrace@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@XZ @ 0x1802C7F50 (-GetSelfDiagnosisTrace@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$shared_ptr@$$CBVSelfDiagProfi.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

struct Microsoft::Diagnostics::ScenarioObjectCache *__fastcall Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
        Microsoft::Diagnostics::LifetimeManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)this + 273, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x7C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  return (struct Microsoft::Diagnostics::ScenarioObjectCache *)*((_QWORD *)this + 273);
}
