/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180157DEC
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002BF3C (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800506DC (-RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-.c)
 *     ?GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@_N@Z @ 0x18005EE5C (-GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 *     ?ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x18007B2B8 (-ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VITriggerInst@.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1800B32A8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C7718 (-WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DeflateInit@DeflateStream@@AEAAXXZ @ 0x180109328 (-DeflateInit@DeflateStream@@AEAAXXZ.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x180118528 (--1DeflateStream@@QEAA@XZ.c)
 *     ?WriteAggregateDataToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180155EC0 (-WriteAggregateDataToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UAggreg.c)
 *     _Microsoft::Diagnostics::AlternativeSlot::GetTimeToExpirationFiletime_::_2_::_lambda_1_::operator() @ 0x180156E64 (_Microsoft--Diagnostics--AlternativeSlot--GetTimeToExpirationFiletime_--_2_--_lambda_1_--operato.c)
 *     _Microsoft::Diagnostics::MiniSlot::GetTimeToExpirationFiletime_::_2_::_lambda_1_::operator() @ 0x180157064 (_Microsoft--Diagnostics--MiniSlot--GetTimeToExpirationFiletime_--_2_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::AotSlot::GetTimeToExpirationFiletime_::_2_::_lambda_1_::operator() @ 0x1801571DC (_Microsoft--Diagnostics--AotSlot--GetTimeToExpirationFiletime_--_2_--_lambda_1_--operator().c)
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180157438 (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?Update@LastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180157B30 (-Update@LastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?Update@LastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180157C90 (-Update@LastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x180157F10 (-ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18015F20C (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017F678 (--1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017FA28 (--0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180195578 (-GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 *     ?Update@LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180197010 (-Update@LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18019A810 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?Update@LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1801A1A60 (-Update@LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ??1AgentTransport@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A2448 (--1AgentTransport@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ProcessEscalationDataMessage@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1801F6800 (-ProcessEscalationDataMessage@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 *     ?ReadComplianceFromMainOsHive@LifetimeManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18024B464 (-ReadComplianceFromMainOsHive@LifetimeManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?UtcJobObjectImpl@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18024CFB4 (-UtcJobObjectImpl@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SignalShutdown@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18026EE98 (-SignalShutdown@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _Microsoft::Diagnostics::UtcApiManager::StopCustomTrace_::_13_::_lambda_1_::operator() @ 0x18027FFD4 (_Microsoft--Diagnostics--UtcApiManager--StopCustomTrace_--_13_--_lambda_1_--operator().c)
 *     ?EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x180284200 (-EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructur.c)
 *     ?ForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJEHH@Z @ 0x18028B810 (-ForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJEHH@Z.c)
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z @ 0x180294050 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z.c)
 *     ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WEHH@Z @ 0x180294F30 (-TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WEHH@Z.c)
 *     _Microsoft::Diagnostics::AgentTransport::PerformIo_::_2_::_lambda_1_::operator() @ 0x18029BE08 (_Microsoft--Diagnostics--AgentTransport--PerformIo_--_2_--_lambda_1_--operator().c)
 *     ?Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ0@Z @ 0x18029C294 (-Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ0@Z.c)
 *     ?LinuxListen@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0@Z @ 0x18029C5F8 (-LinuxListen@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0@Z.c)
 *     ?TestListen@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x18029C77C (-TestListen@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?WindowsListen@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0@Z @ 0x18029C938 (-WindowsListen@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0@Z.c)
 *     ?Update@LastBootTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802A8570 (-Update@LastBootTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Update@LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802A8CF0 (-Update@LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Update@LastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802A8E90 (-Update@LastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Update@LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1802A9490 (-Update@LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?Query@EffectivePowerModeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802AA090 (-Query@EffectivePowerModeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?StaticPowerModeCallback@EffectivePowerModeMetadata@Diagnostics@Microsoft@@SAXW4EFFECTIVE_POWER_MODE@@PEAX@Z @ 0x1802AA110 (-StaticPowerModeCallback@EffectivePowerModeMetadata@Diagnostics@Microsoft@@SAXW4EFFECTIVE_POWER_.c)
 *     ?InitializeProcessMap@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BCCE4 (-InitializeProcessMap@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DoCaptureState@TraceManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802D9B40 (-DoCaptureState@TraceManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802F2BE8 (-LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802F69A4 (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?LogEtwEventProcessingStatsToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180319C08 (-LogEtwEventProcessingStatsToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18034FF10 (-Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *UserData; // [rsp+48h] [rbp-38h] BYREF
  int v8; // [rsp+50h] [rbp-30h]
  int v9; // [rsp+54h] [rbp-2Ch]
  unsigned __int8 *v10; // [rsp+58h] [rbp-28h]
  int v11; // [rsp+60h] [rbp-20h]
  int v12; // [rsp+64h] [rbp-1Ch]
  __int64 v13; // [rsp+68h] [rbp-18h]
  __int64 v14; // [rsp+70h] [rbp-10h]

  v13 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData = *(unsigned __int16 **)(a1 + 8);
  v14 = 8LL;
  v8 = *UserData;
  v11 = *(unsigned __int16 *)(a2 + 11);
  v10 = a2 + 11;
  v9 = 2;
  v12 = 1;
  return EventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
