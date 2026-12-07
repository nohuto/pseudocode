/*
 * XREFs of ?HampHostCleanup@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmpMemoryMonitorEmptyWorkingSets@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_SYSTEM_MEMORY_METRICS@@1K@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpPolicyGenerateHostListForPopulate@@YAXPEAU_RM_PARTITION@@PEAU_RM_POLICY_WORK_BUFFER@@P6AEPEAU_RM_ACTIVITY_HOST@@PEAX@Z3@Z
 *     ?RmpPolicyPopulateActivityHostMetrics@@YAXPEAU_RM_PARTITION@@W4Enum@Priority@ExecutionModel@@PEAU_RM_POLICY_WORK_BUFFER@@GP6AEPEAU_RM_ACTIVITY_HOST@@PEAX@Z4@Z
 * Callees:
 *     ?RmpSystemResourceTimerDelete@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAX@Z
 *     CemRcObjectDereference
 */

void __fastcall HampHostCleanup(struct _RM_HAM_ACTIVITY_HOST *a1)
{
  void *v2; // rcx
  _QWORD *v3; // rcx
  void *v4; // rdx
  _TP_TIMER *v5; // rcx
  _TP_WORK *v6; // rcx
  _TP_WORK *v7; // rcx
  _TP_WORK *v8; // rcx
  _QWORD *v9; // rcx
  _QWORD *v10; // rcx

  v2 = (void *)*((_QWORD *)a1 + 72);
  if ( v2 )
  {
    NtClose(v2);
  }
  v3 = (_QWORD *)*((_QWORD *)a1 + 133);
  if ( v3 )
  {
    CemRcObjectDereference(v3);
  }
  v4 = (void *)*((_QWORD *)a1 + 101);
  if ( v4 )
  {
    RmpSystemResourceTimerDelete(a1, v4);
  }
  v5 = (_TP_TIMER *)*((_QWORD *)a1 + 105);
  if ( v5 )
  {
    TpReleaseTimer(v5);
  }
  v6 = (_TP_WORK *)*((_QWORD *)a1 + 80);
  if ( v6 )
  {
    TpReleaseWork(v6);
  }
  v7 = (_TP_WORK *)*((_QWORD *)a1 + 79);
  if ( v7 )
  {
    TpReleaseWork(v7);
  }
  v8 = (_TP_WORK *)*((_QWORD *)a1 + 81);
  if ( v8 )
  {
    TpReleaseWork(v8);
  }
  v9 = (_QWORD *)*((_QWORD *)a1 + 73);
  if ( v9 )
  {
    CemRcObjectDereference(v9);
  }
  v10 = (_QWORD *)*((_QWORD *)a1 + 99);
  if ( v10 )
  {
    CemRcObjectDereference(v10);
  }
}
