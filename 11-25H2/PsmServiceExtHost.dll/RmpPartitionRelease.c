/*
 * XREFs of ?RmpPartitionRelease@@YAXPEAU_RM_PARTITION@@@Z
 * Callers:
 *     ?RmHamFindOrCreateHost@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_PSM_HOST_INFO@@KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpMemoryMonitorEmptyWorkingSets@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_SYSTEM_MEMORY_METRICS@@1K@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpPartitionTableFindOrCreatePartition@@YAJPEAU_RM_PARTITION_TABLE@@PEAXPEAPEAU_RM_PARTITION@@@Z
 *     ?RmpPolicyGenerateHostListForPopulate@@YAXPEAU_RM_PARTITION@@PEAU_RM_POLICY_WORK_BUFFER@@P6AEPEAU_RM_ACTIVITY_HOST@@PEAX@Z3@Z
 *     ?RmpPolicyPopulateActivityHostMetrics@@YAXPEAU_RM_PARTITION@@W4Enum@Priority@ExecutionModel@@PEAU_RM_POLICY_WORK_BUFFER@@GP6AEPEAU_RM_ACTIVITY_HOST@@PEAX@Z4@Z
 *     ?RmpResourceCheckDestroyPartitionForAcquire@@YAKPEAU_RM_RESOURCE_SET@@@Z
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?RmpPartitionCleanup@@YAXPEAU_RM_PARTITION@@@Z
 *     CempListEntryIsNull
 *     CempLockAcquireExclusive
 */

void __fastcall RmpPartitionRelease(HANDLE *a1)
{
  signed __int64 v2; // rax
  signed __int64 v3; // rtt
  HANDLE v4; // rdi
  signed __int64 v5; // rax
  bool v6; // cc
  signed __int64 v7; // rax

  _m_prefetchw(a1);
  v2 = (signed __int64)*a1;
  while ( v2 - 1 > 0 )
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)a1, v2 - 1, v2);
    if ( v3 == v2 )
    {
      return;
    }
  }
  if ( v2 != 1 )
  {
    __fastfail(0xEu);
  }
  v4 = a1[3];
  CempLockAcquireExclusive((__int64)v4 + 312);
  v5 = _InterlockedExchangeAdd64((volatile signed __int64 *)a1, 0xFFFFFFFFFFFFFFFFuLL);
  v6 = v5 <= 1;
  v7 = v5 - 1;
  if ( v6 )
  {
    if ( v7 )
    {
      __fastfail(0xEu);
    }
    if ( (unsigned int)CempListEntryIsNull(a1 + 1) )
    {
      RmpPartitionCleanup((struct _RM_PARTITION *)a1);
      HampFreeHeap(a1);
    }
    else
    {
      *((_DWORD *)a1 + 60) = (_DWORD)a1[30] & 0xFFFFFFFC | 2;
      SetEvent(a1[8]);
    }
  }
  *((_DWORD *)v4 + 80) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v4 + 39);
}
