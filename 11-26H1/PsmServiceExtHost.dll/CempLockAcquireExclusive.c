/*
 * XREFs of CempLockAcquireExclusive
 * Callers:
 *     ?HampActEndStateChange@@YAXPEAU_HAM_ACTIVITY@@K@Z
 *     ?HampActStartAsync@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_START_TYPE@@PEAW4_HAM_ACTIVITY_START_DENY_REASON@@PEA_K@Z
 *     ?HampActTerminate@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEA_KKK@Z
 *     ?HampAppCheckQueueHostWorkersPostLicensing@@YAXPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampDepGroupDereferenceMembers@@YAXPEAU_HAM_DEPENDENCY_WORKER_CONTEXT@@@Z
 *     ?HampDepGroupTryLockAndReferenceMembers@@YAKPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEPENDENCY_WORKER_CONTEXT@@@Z
 *     ?HampDepLinkAcquireLockExclusive@@YAXPEAU_HAM_DEPENDENCY_LINK@@@Z
 *     ?HampHostCacheTimeoutCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?HampHostCheckCompletePackageInsertion@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostIdStoreAcquireLockExclusive@@YAXPEAU_HAM_HOSTID_STORE@@@Z
 *     ?HampHostNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@KPEAK@Z
 *     ?HampHostTerminateWithProcessBoost@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_PROCESS_SNAPSHOT@@@Z
 *     ?HampHostTerminateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 *     ?HampHostUpdateUsageInfoProcesses@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampUserAcquireLockExclusive@@YAXPEAU_HAM_USER@@@Z
 *     ?HampWakeManagerAcquireLockExclusive@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     ?HamSrvTerminateActivityHost@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEA_KKK@Z
 *     ?HostStateNotification@ResourceManager@ExecutionModel@@UEAAXPEBGPEAT_RM_SID@@KQEAKQEA_KKW4_PSM_INTERNAL_HOST_STATE@@@Z
 *     ?MemoryLimitNotification@ResourceManager@ExecutionModel@@UEAAJPEBGPEAT_RM_SID@@KK_K@Z
 *     ?RmpActivityHostCheckQueueWork@@YAKPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpEnforcementOptimizeHost@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 *     ?RmpPowerBoostAcquireLockExclusive@@YAXPEAU_RM_POWERBOOST_CONTEXT@@@Z
 *     ?RmpQoSSetForHost@@YAJPEAU_RM_QOS_CONTEXT@@PEAU_RM_ACTIVITY_HOST@@K@Z
 *     CrmActivityTelemetryStop
 *     CrmActivityTelemetryUpdate
 *     CrmGlobalsCleanup
 *     CrmGlobalsCleanupTelemetry
 *     CrmGlobalsCleanupWorkers
 *     CrmGlobalsPeriodicNotifier
 *     CrmGlobalsRegistrationRemove
 *     CrmGlobalsRegistrationRemoveAll
 *     CrmGlobalsRegistrationRundownHelper
 *     CrmIsolatedPollingWorkerNpuUsageTimerCallback
 *     CrmLogStateMonitorRundown
 *     CrmRegistrationReadyQueueRemove
 *     CrmRegistrationRemoveActivity
 *     CrmSessionUserNotification
 *     CrmSrvActivityWindowClosedReasonSubscribe
 *     CrmSrvActivityWindowClosedReasonUnsubscribe
 *     CrmStateMonitorAcDcBatteryCallback
 *     CrmStateMonitorAcDcDisplayCallback
 *     CrmStateMonitorCPUUsageCleanup
 *     CrmStateMonitorCPUUsageCSCallback
 *     CrmStateMonitorCsAcDcCallback
 *     CrmStateMonitorDelayedMonitorCleanup
 *     CrmStateMonitorDelayedMonitorTargetCallback
 *     CrmStateMonitorDelayedMonitorTimerCallback
 *     CrmStateMonitorDisconnectedStandbyCallback
 *     CrmStateMonitorPostResumeUsageCallback
 *     CrmStateMonitorPostShellReadyUsageCallback
 *     CrmStateMonitorPowerConstrainedCallback
 *     CrmStateMonitorResourceUsageCleanup
 *     CrmStateMonitorResourceUsageIsolatedPollCSCallback
 *     CrmStateMonitorResourceUsageLocalPollCSCallback
 *     CrmSuspendNotification
 *     PsmInitializeServiceExtension4
 * Callees:
 *     <none>
 */

DWORD __fastcall CempLockAcquireExclusive(__int64 a1)
{
  DWORD result; // eax

  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a1);
  result = GetCurrentThreadId();
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
