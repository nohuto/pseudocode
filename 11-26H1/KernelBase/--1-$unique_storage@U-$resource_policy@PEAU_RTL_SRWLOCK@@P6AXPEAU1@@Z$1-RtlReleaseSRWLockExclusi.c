/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E5F10
 * Callers:
 *     ?OpenTestKey@TipRegistryStorage@details@tip2@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x18003EC7C (-OpenTestKey@TipRegistryStorage@details@tip2@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ?Destroy@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180049690 (-Destroy@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18006FAC8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18006FAC8.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x18007024C (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x180075FC8 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ @ 0x180076B88 (-ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     ?TestOpen@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x180077CDC (-TestOpen@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUI.c)
 *     ?TestCreate@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x180077F04 (-TestCreate@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4Test.c)
 *     AddExtensionProgId @ 0x18009B5B0 (AddExtensionProgId.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x1800C2D6C (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x1800C2E58 (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1800C2EEC (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x1800C2FC8 (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 *     ?TestQueryDataHelper@ProcessTestManager@details@tip2@@AEAAHAEAUProcessTestData@23@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800D19B8 (-TestQueryDataHelper@ProcessTestManager@details@tip2@@AEAAHAEAUProcessTestData@23@W4TestQueryOpt.c)
 *     ?TestQueryData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800D1B54 (-TestQueryData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAHPEAUHT.c)
 *     ?TestUnlockData@ProcessTestManager@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DF8F4 (-TestUnlockData@ProcessTestManager@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDA.c)
 *     TryCreatePackageDependency2 @ 0x1800E59A0 (TryCreatePackageDependency2.c)
 *     ?TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z @ 0x180109C2C (-TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z.c)
 *     ?OnTimer@EnabledStateManager@details@wil@@QEAAXXZ @ 0x1801143F4 (-OnTimer@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     AddPackageDependency2 @ 0x180116450 (AddPackageDependency2.c)
 *     ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ @ 0x18011C558 (-OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     AddDependencyToProcessPackageGraph @ 0x18011DE30 (AddDependencyToProcessPackageGraph.c)
 *     RemovePackageDependency @ 0x18011EBF0 (RemovePackageDependency.c)
 *     RemoveExtensionProgIds @ 0x18011F000 (RemoveExtensionProgIds.c)
 *     ?TestCreate@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x18012073C (-TestCreate@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTE.c)
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x180120834 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST.c)
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x180120AF8 (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 *     ?EnsureRootKey@TipRegistryStorage@details@tip2@@AEAA_NXZ @ 0x180124AD0 (-EnsureRootKey@TipRegistryStorage@details@tip2@@AEAA_NXZ.c)
 *     ?ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@tip2@@@3@@Z @ 0x18012A3B0 (-ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV-$vector_nothrow@UAggregateRepo.c)
 *     ?StartActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAXXZ @ 0x18012EDCC (-StartActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAXXZ.c)
 *     ?OnSRUMTimer@FeatureStateManager@details@wil@@QEAAXXZ @ 0x180139CEC (-OnSRUMTimer@FeatureStateManager@details@wil@@QEAAXXZ.c)
 *     ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x180139F44 (-RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z.c)
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z @ 0x18013A0C0 (-RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z.c)
 *     ?record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z @ 0x18013B0A8 (-record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z.c)
 *     ?resume@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z @ 0x18013B258 (-resume@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z.c)
 *     ?should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z @ 0x18013B348 (-should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z.c)
 *     ?suspend@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z @ 0x18013B418 (-suspend@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z.c)
 *     DeletePackageDependency @ 0x180154920 (DeletePackageDependency.c)
 *     RefreshPackageInfo @ 0x180155040 (RefreshPackageInfo.c)
 *     ?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18015EAA0 (-NotifyFailure@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflector.c)
 *     ?TestFailExpired@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x180178428 (-TestFailExpired@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA_NAEB.c)
 *     ?TestFailExpired@ProcessTestManager@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x1801784B0 (-TestFailExpired@ProcessTestManager@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z.c)
 *     ?Destroy@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18017BD74 (-Destroy@-$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_Tlg.c)
 *     ?NotifyFailure@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18017C3F0 (-NotifyFailure@-$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA.c)
 *     ?change_callback@?$config_api@Vregistry_store@fc@@@fc@@AEAAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z @ 0x18017DAD0 (-change_callback@-$config_api@Vregistry_store@fc@@@fc@@AEAAXAEBV-$vector_nothrow@Uchange_sequenc.c)
 *     on_change_subscriptions_modified @ 0x18017E330 (on_change_subscriptions_modified.c)
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017ED88 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 *     ?subscribe@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@IIP6AXIIPEAX@Z0@Z @ 0x18018013C (-subscribe@-$config_api@Vregistry_store@fc@@@fc@@QEAAPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@IIP6A.c)
 *     ?subscribe_changes@registry_store@fc@@QEAAPEAU__FC_CHANGES_SUBSCRIPTION__@2@P6AXPEAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z0@Z @ 0x1801801CC (-subscribe_changes@registry_store@fc@@QEAAPEAU__FC_CHANGES_SUBSCRIPTION__@2@P6AXPEAXAEBV-$vector.c)
 *     ?unsubscribe@?$config_api@Vregistry_store@fc@@@fc@@QEAAXPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@@Z @ 0x1801804CC (-unsubscribe@-$config_api@Vregistry_store@fc@@@fc@@QEAAXPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@@Z.c)
 *     ?unsubscribe_changes@registry_store@fc@@QEAAXPEAU__FC_CHANGES_SUBSCRIPTION__@2@@Z @ 0x180180574 (-unsubscribe_changes@registry_store@fc@@QEAAXPEAU__FC_CHANGES_SUBSCRIPTION__@2@@Z.c)
 *     ?zInternalStop@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180180B54 (-zInternalStop@-$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(
        _RTL_SRWLOCK **a1)
{
  _RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
    RtlReleaseSRWLockExclusive(v1);
}
