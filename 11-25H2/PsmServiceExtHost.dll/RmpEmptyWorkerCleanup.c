/*
 * XREFs of ?RmpEmptyWorkerCleanup@@YAXPEAU_RM_EMPTY_WORKER_CONTEXT@@@Z
 * Callers:
 *     ?RmpEnforcementInfoInitializeCommon@@YAJPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpMemoryMonitorEmptyWorkingSets@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_SYSTEM_MEMORY_METRICS@@1K@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpPolicyGenerateHostListForPopulate@@YAXPEAU_RM_PARTITION@@PEAU_RM_POLICY_WORK_BUFFER@@P6AEPEAU_RM_ACTIVITY_HOST@@PEAX@Z3@Z
 *     ?RmpPolicyPopulateActivityHostMetrics@@YAXPEAU_RM_PARTITION@@W4Enum@Priority@ExecutionModel@@PEAU_RM_POLICY_WORK_BUFFER@@GP6AEPEAU_RM_ACTIVITY_HOST@@PEAX@Z4@Z
 * Callees:
 *     <none>
 */

void __fastcall RmpEmptyWorkerCleanup(_TP_WORK **a1)
{
  _TP_WORK *v2; // rcx
  _TP_WORK *v3; // rcx
  _TP_WORK *v4; // rcx

  v2 = *a1;
  if ( v2 )
  {
    TpReleaseWork(v2);
    *a1 = 0LL;
  }
  v3 = a1[1];
  if ( v3 )
  {
    NtClose(v3);
  }
  v4 = a1[2];
  if ( v4 )
  {
    NtClose(v4);
  }
}
