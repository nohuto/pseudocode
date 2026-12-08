/*
 * XREFs of ?RmpCpuSetManagerReleaseClientContext@@YAXPEAU_RM_CPU_SET_CLIENT_CONTEXT@@@Z
 * Callers:
 *     ?RmpCleanupAllModules@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmSrvCpuSetManagerCreateClientContext@@YAJPEAU_RM_SERVICE_GLOBALS@@KPEAPEAX@Z
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?RmpCpuSetManagerApplyAllPolicyChanges@@YAXPEAU_RM_CPU_SET_MANAGER@@@Z
 *     ?RmpCpuSetManagerReleaseAllocation@@YAXPEAU_RM_CPU_SET_ALLOCATION@@@Z
 *     ?RmpCpuSetManagerReleaseProcessRegistrationEx@@YAXPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_PROCESS_REGISTRATION@@K@Z
 *     CempListEntryIsNull
 *     CempListEntryRemoveAndClear
 */

void __fastcall RmpCpuSetManagerReleaseClientContext(struct _RM_CPU_SET_CLIENT_CONTEXT *a1)
{
  struct _RM_CPU_SET_MANAGER *v1; // rsi
  _QWORD *i; // rdi
  _QWORD *j; // rdi
  _LIST_ENTRY *v5; // rcx

  v1 = *(struct _RM_CPU_SET_MANAGER **)a1;
  for ( i = (_QWORD *)((char *)a1 + 24); (_QWORD *)*i != i; RmpCpuSetManagerReleaseAllocation((_QWORD *)(*i - 64LL)) )
  {
    ;
  }
  RmpCpuSetManagerApplyAllPolicyChanges(v1);
  for ( j = (_QWORD *)((char *)a1 + 40);
        (_QWORD *)*j != j;
        RmpCpuSetManagerReleaseProcessRegistrationEx(v1, (struct _RM_CPU_SET_PROCESS_REGISTRATION *)(*j - 72LL), 0) )
  {
    ;
  }
  if ( !(unsigned int)CempListEntryIsNull((_QWORD *)a1 + 1) )
  {
    CempListEntryRemoveAndClear(v5);
  }
  HampFreeHeap(a1);
}
