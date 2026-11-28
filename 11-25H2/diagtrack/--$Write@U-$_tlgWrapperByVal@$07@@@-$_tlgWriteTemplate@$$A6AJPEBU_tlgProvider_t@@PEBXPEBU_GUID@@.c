/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18010A124
 * Callers:
 *     ?ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x1800619E8 (-ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 *     ?ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x180064DC8 (-ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VITriggerInst@.c)
 *     ?RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x180071144 (-RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180075F3C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@_N@Z @ 0x1800ADE3C (-GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 *     ??0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F499C (--0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F4B6C (--1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FAB8C (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WriteAggregateDataToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801072DC (-WriteAggregateDataToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UAggreg.c)
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801098BC (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?Update@LastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180109FD0 (-Update@LastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x180118694 (--1DeflateStream@@QEAA@XZ.c)
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180122950 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ @ 0x180122CF4 (-WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::MiniSlot::GetTimeToExpirationFiletime_::_2_::_lambda_1_::operator() @ 0x18012D0D0 (_Microsoft--Diagnostics--MiniSlot--GetTimeToExpirationFiletime_--_2_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::AotSlot::GetTimeToExpirationFiletime_::_2_::_lambda_1_::operator() @ 0x18012D22C (_Microsoft--Diagnostics--AotSlot--GetTimeToExpirationFiletime_--_2_--_lambda_1_--operator().c)
 *     ?DeflateInit@DeflateStream@@AEAAXXZ @ 0x180132CF0 (-DeflateInit@DeflateStream@@AEAAXXZ.c)
 *     ?Update@LastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1801451A0 (-Update@LastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18016C8A8 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ProcessEscalationDataMessage@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1801905C0 (-ProcessEscalationDataMessage@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 *     ?ReadComplianceFromMainOsHive@LifetimeManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801F5864 (-ReadComplianceFromMainOsHive@LifetimeManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SignalShutdown@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180224A10 (-SignalShutdown@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _Microsoft::Diagnostics::UtcApiManager::StopCustomTrace_::_13_::_lambda_1_::operator() @ 0x18023AE5C (_Microsoft--Diagnostics--UtcApiManager--StopCustomTrace_--_13_--_lambda_1_--operator().c)
 *     ?EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x18023F370 (-EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructur.c)
 *     ?ForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJEHH@Z @ 0x1802468C0 (-ForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJEHH@Z.c)
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z @ 0x18024EF80 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z.c)
 *     ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WEHH@Z @ 0x18024FE90 (-TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WEHH@Z.c)
 *     ??1AgentTransport@Diagnostics@Microsoft@@QEAA@XZ @ 0x18025907C (--1AgentTransport@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::AgentTransport::PerformIo_::_2_::_lambda_1_::operator() @ 0x1802594A8 (_Microsoft--Diagnostics--AgentTransport--PerformIo_--_2_--_lambda_1_--operator().c)
 *     ?Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ0@Z @ 0x1802598B4 (-Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ0@Z.c)
 *     ?LinuxListen@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0@Z @ 0x180259C04 (-LinuxListen@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0@Z.c)
 *     ?TestListen@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x180259D88 (-TestListen@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?WindowsListen@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0@Z @ 0x180259F3C (-WindowsListen@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0@Z.c)
 *     ?Update@LastBootTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180266640 (-Update@LastBootTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Update@LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180266F10 (-Update@LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Update@LastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802670A0 (-Update@LastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Update@LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1802676E0 (-Update@LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?Update@LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180267940 (-Update@LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?Update@LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180267CB0 (-Update@LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?InitializeProcessMap@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18027BB34 (-InitializeProcessMap@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DoCaptureState@TraceManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802A5B50 (-DoCaptureState@TraceManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     _Microsoft::Diagnostics::AlternativeSlot::GetTimeToExpirationFiletime_::_2_::_lambda_1_::operator() @ 0x1802AF00C (_Microsoft--Diagnostics--AlternativeSlot--GetTimeToExpirationFiletime_--_2_--_lambda_1_--operato.c)
 *     ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1802B1E10 (-GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 *     ?LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802D0118 (-LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802D51A4 (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?LogEtwEventProcessingStatsToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802F939C (-LogEtwEventProcessingStatsToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180339970 (-Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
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
  int v14; // [rsp+70h] [rbp-10h]
  int v15; // [rsp+74h] [rbp-Ch]

  v15 = 0;
  v13 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData = *(unsigned __int16 **)(a1 + 8);
  v14 = 8;
  v8 = *UserData;
  v11 = *(unsigned __int16 *)(a2 + 11);
  v10 = a2 + 11;
  v9 = 2;
  v12 = 1;
  return EventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
