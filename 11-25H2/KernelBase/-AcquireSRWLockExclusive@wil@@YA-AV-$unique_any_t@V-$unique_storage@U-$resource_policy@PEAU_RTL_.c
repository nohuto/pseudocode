/*
 * XREFs of ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800E7280
 * Callers:
 *     ?TestOpen@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x180064FEC (-TestOpen@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUI.c)
 *     ?TestCreate@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x180065228 (-TestCreate@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4Test.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip2@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x180087650 (-OpenTestKey@TipRegistryStorage@details@tip2@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x1800BEFC0 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x1800BF0AC (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1800BF120 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x1800BF1F8 (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 *     ?TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z @ 0x18010B2BC (-TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z.c)
 *     ?EnsureRootKey@TipRegistryStorage@details@tip2@@AEAA_NXZ @ 0x18010F6E0 (-EnsureRootKey@TipRegistryStorage@details@tip2@@AEAA_NXZ.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x1801155EC (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ @ 0x1801183D4 (-OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     ?ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ @ 0x180118450 (-ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     ?OnTimer@EnabledStateManager@details@wil@@QEAAXXZ @ 0x180119FD8 (-OnTimer@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     AddDependencyToProcessPackageGraph @ 0x18011A020 (AddDependencyToProcessPackageGraph.c)
 *     AddPackageDependency2 @ 0x18011AE80 (AddPackageDependency2.c)
 *     RemovePackageDependency @ 0x18011B570 (RemovePackageDependency.c)
 *     ?TestCreate@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x18011CBB0 (-TestCreate@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTE.c)
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x18011CCBC (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST.c)
 *     ?TestQueryData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x18011CF8C (-TestQueryData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAHPEAUHT.c)
 *     ?_lambda_invoker_cdecl_@_lambda_5c328152646180ee288d1a9dd0b78bc9_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18012FA40 (-_lambda_invoker_cdecl_@_lambda_5c328152646180ee288d1a9dd0b78bc9_@@CA@PEAU_TP_CALLBACK_INSTANCE@.c)
 *     ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x1801305B4 (-RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z.c)
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z @ 0x180130730 (-RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z.c)
 *     ?record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z @ 0x180131B00 (-record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z.c)
 *     ?resume@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z @ 0x180131CB8 (-resume@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z.c)
 *     ?should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z @ 0x180131DA0 (-should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z.c)
 *     ?suspend@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z @ 0x180131E80 (-suspend@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z.c)
 *     DeletePackageDependency @ 0x18014C060 (DeletePackageDependency.c)
 *     RefreshPackageInfo @ 0x18014C7A0 (RefreshPackageInfo.c)
 *     RemoveExtensionProgIds @ 0x18014D610 (RemoveExtensionProgIds.c)
 *     ?TestFailExpired@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x180175F48 (-TestFailExpired@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA_NAEB.c)
 *     ?TestFailExpired@ProcessTestManager@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x180175FD0 (-TestFailExpired@ProcessTestManager@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z.c)
 *     ?LockExclusive@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18017B498 (-LockExclusive@-$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA.c)
 *     ?change_callback@?$config_api@Vregistry_store@fc@@@fc@@AEAAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z @ 0x18017CDC0 (-change_callback@-$config_api@Vregistry_store@fc@@@fc@@AEAAXAEBV-$vector_nothrow@Uchange_sequenc.c)
 *     on_change_subscriptions_modified @ 0x18017D900 (on_change_subscriptions_modified.c)
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017E648 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 *     ?subscribe@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@IIP6AXIIPEAX@Z0@Z @ 0x18017FDEC (-subscribe@-$config_api@Vregistry_store@fc@@@fc@@QEAAPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@IIP6A.c)
 *     ?subscribe_changes@registry_store@fc@@QEAAPEAU__FC_CHANGES_SUBSCRIPTION__@2@P6AXPEAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z0@Z @ 0x18017FE80 (-subscribe_changes@registry_store@fc@@QEAAPEAU__FC_CHANGES_SUBSCRIPTION__@2@P6AXPEAXAEBV-$vector.c)
 *     ?unsubscribe@?$config_api@Vregistry_store@fc@@@fc@@QEAAXPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@@Z @ 0x180180268 (-unsubscribe@-$config_api@Vregistry_store@fc@@@fc@@QEAAXPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@@Z.c)
 *     ?unsubscribe_changes@registry_store@fc@@QEAAXPEAU__FC_CHANGES_SUBSCRIPTION__@2@@Z @ 0x180180320 (-unsubscribe_changes@registry_store@fc@@QEAAXPEAU__FC_CHANGES_SUBSCRIPTION__@2@@Z.c)
 * Callees:
 *     <none>
 */

_RTL_SRWLOCK **__fastcall wil::AcquireSRWLockExclusive(_RTL_SRWLOCK **a1, _RTL_SRWLOCK *a2)
{
  _RTL_SRWLOCK **result; // rax

  RtlAcquireSRWLockExclusive(a2);
  result = a1;
  *a1 = a2;
  return result;
}
