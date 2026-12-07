/*
 * XREFs of ?RmpSystemMemoryMetricsQuery@@YAXPEAU_RM_SYSTEM_MEMORY_METRICS@@@Z
 * Callers:
 *     ?LogPendingEnd@ResourceSet@ExecutionModel@@AEAAXXZ
 *     ?PerformReleaseResources@ResourceSet@ExecutionModel@@QEAAXXZ
 *     ?RmpMemoryMonitorCheckAndApplyActiveLowPriPolicy@@YAXPEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_RESOURCE_USAGE_LIMITS@@@Z
 *     ?RmpMemoryMonitorCheckAndApplyLazyEmptyPolicy@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_RESOURCE_USAGE_LIMITS@@@Z
 *     ?RmpMemoryMonitorCheckMetricsAndRemediateSingleStep@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_RESOURCE_USAGE_LIMITS@@PEAU_RM_RESOURCE_USAGE_STATS@@@Z
 *     ?RmpMemoryMonitorRebootIfAble@@YAXPEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_RESOURCE_USAGE_LIMITS@@@Z
 *     ?RmpMemoryMonitorRevokeExtraActivities@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@_K@Z
 *     ?RmpOfferLazyDecommitQueuePartitionHosts@@YAXPEAU_RM_PARTITION@@PEAU_RM_OFFER_LAZY_DECOMMIT_CONTEXT@@@Z
 *     ?RmpOfferLazyDecommitWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 *     ?RmpPolicyComputeDesiredState@@YA?AT_RM_OPTIMIZATION_STATE@@PEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall RmpSystemMemoryMetricsQuery(struct _RM_SYSTEM_MEMORY_METRICS *a1)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  __int64 PageCount64; // rax
  char *v8; // rcx
  __int64 v9; // rdx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rax
  __int64 v12; // rax
  _BYTE PartitionInformation[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+34h] [rbp-CCh]
  int v15; // [rsp+38h] [rbp-C8h]
  __int64 v16; // [rsp+48h] [rbp-B8h]
  __int64 v17; // [rsp+50h] [rbp-B0h]
  __int64 v18; // [rsp+60h] [rbp-A0h]
  __int64 v19; // [rsp+70h] [rbp-90h]
  __int64 v20; // [rsp+78h] [rbp-88h]
  char v21[64]; // [rsp+88h] [rbp-78h] BYREF
  char v22; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v23; // [rsp+108h] [rbp+8h]

  memset_0(PartitionInformation, 0, 0xF8uLL);
  v14 = -1;
  v15 = -1;
  NtManagePartition((HANDLE)0xFFFFFFFFFFFFFFFELL, 0LL, SystemMemoryPartitionInformation, PartitionInformation, 0xF8u);
  memset_0(a1, 0, 0x50uLL);
  v2 = RmpPageSize;
  v3 = RmpPageSize * v17;
  *(_QWORD *)a1 = RmpPageSize * v23;
  v4 = v2 * v16;
  *((_QWORD *)a1 + 1) = v3;
  v5 = v3 - v4;
  *((_QWORD *)a1 + 2) = v4;
  v6 = v2 * v18;
  *((_QWORD *)a1 + 3) = v5;
  *((_QWORD *)a1 + 5) = v6;
  PageCount64 = SwGetPageCount64((__int64)v21, 0LL, 5LL);
  v8 = &v22;
  v9 = 8LL;
  v10 = RmpPageSize * (PageCount64 + v19 + v20);
  v11 = *((_QWORD *)a1 + 5) - v10;
  *((_QWORD *)a1 + 6) = v10;
  *((_QWORD *)a1 + 7) = v11;
  v12 = *((_QWORD *)a1 + 8);
  do
  {
    v12 += *(_QWORD *)v8;
    v8 += 8;
    --v9;
  }
  while ( v9 );
  *((_QWORD *)a1 + 8) = v12;
}
