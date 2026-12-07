/*
 * XREFs of ?RmpPolicyPopulateActivityHostMetrics@@YAXPEAU_RM_PARTITION@@W4Enum@Priority@ExecutionModel@@PEAU_RM_POLICY_WORK_BUFFER@@GP6AEPEAU_RM_ACTIVITY_HOST@@PEAX@Z4@Z
 * Callers:
 *     ?RmpMemoryMonitorCheckAndApplyActiveLowPriPolicy@@YAXPEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_RESOURCE_USAGE_LIMITS@@@Z
 *     ?RmpMemoryMonitorRevokeAnyHost@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_SYSTEM_MEMORY_METRICS@@1PEAU_RM_RESOURCE_USAGE_LIMITS@@@Z
 *     ?RmpOfferLazyDecommitQueuePartitionHosts@@YAXPEAU_RM_PARTITION@@PEAU_RM_OFFER_LAZY_DECOMMIT_CONTEXT@@@Z
 *     ?RmpPolicyEnsureMetricsForAcquire@@YAXPEAU_RM_PARTITION@@PEAU_RM_SYSTEM_MEMORY_METRICS@@@Z
 * Callees:
 *     ?RmpActivityHostPopulateMetrics@@YAXPEAU_RM_POLICY_WORK_BUFFER@@GW4Enum@Priority@ExecutionModel@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpObjectTableEnumerationGetNext@@YAPEAU_RM_OBJECT_HEADER@@PEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall RmpPolicyPopulateActivityHostMetrics(
        __int64 a1,
        int a2,
        char **a3,
        __int16 a4,
        unsigned __int8 (__fastcall *a5)(struct _RM_OBJECT_HEADER *, __int64),
        __int64 a6)
{
  unsigned __int16 v8; // r8
  __int64 v11; // r8
  void *v12; // rcx
  __int64 v13; // rsi
  struct _RM_OBJECT_HEADER **v14; // rdx
  struct _RM_OBJECT_HEADER *Next; // rdi
  struct _RM_OBJECT_HEADER **i; // rdx
  char *v17; // rax
  unsigned __int64 v18; // rdx
  _QWORD v19[2]; // [rsp+20h] [rbp-38h] BYREF
  void *v20; // [rsp+30h] [rbp-28h]
  struct _RM_OBJECT_HEADER **v21; // [rsp+38h] [rbp-20h]

  v8 = *((_WORD *)a3 + 22);
  if ( ((unsigned __int16)a4 & v8) != a4 )
  {
    if ( !v8 )
    {
      v11 = *((unsigned int *)a3 + 8);
      v12 = *a3;
      *((_DWORD *)a3 + 9) = 0;
      memset_0(v12, 0, v11 << 6);
      v13 = a1 - 296;
      RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v13 + 16));
      v14 = *(struct _RM_OBJECT_HEADER ***)(v13 + 8);
      v19[0] = v13;
      v21 = v14;
      v19[1] = v13;
      v20 = v14;
      if ( v14 && (Next = *v14, ((unsigned __int8)*v14 & 1) == 0) )
      {
LABEL_9:
        v20 = Next;
        if ( Next )
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)Next + 2) <= 1 )
          {
            __fastfail(0xEu);
          }
          do
          {
            if ( !a5 || a5(Next, a6) )
            {
              v17 = *a3;
              v18 = (unsigned __int64)*((unsigned int *)a3 + 9) << 6;
              *(_QWORD *)&v17[v18] = 0LL;
              *(_QWORD *)&v17[v18 + 8] = 0LL;
              *(_QWORD *)&v17[v18 + 16] = 0LL;
              *(_QWORD *)&v17[v18 + 24] = 0LL;
              *(_QWORD *)&v17[v18 + 32] = 0LL;
              *(_QWORD *)&v17[v18 + 40] = 0LL;
              *(_QWORD *)&v17[v18 + 56] = 0LL;
              *(_QWORD *)&v17[v18 + 48] = Next;
              ++*((_DWORD *)a3 + 9);
            }
            RmpObjectRelease((char *)Next);
            Next = RmpObjectTableEnumerationGetNext((struct _RM_OBJECT_TABLE_ENUMERATION_CONTEXT *)v19);
          }
          while ( Next );
          v13 = v19[0];
        }
      }
      else
      {
        for ( i = v14 + 1;
              (unsigned __int64)i < *(_QWORD *)(v13 + 8) + 8 * ((unsigned __int64)*(unsigned int *)(v13 + 4) >> 5);
              ++i )
        {
          Next = *i;
          if ( ((unsigned __int8)*i & 1) == 0 )
          {
            v21 = i;
            goto LABEL_9;
          }
        }
      }
      RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v13 + 16));
    }
    if ( *((_DWORD *)a3 + 9) )
    {
      RmpActivityHostPopulateMetrics((__int64 *)a3, a4, a2);
    }
  }
}
