/*
 * XREFs of ?RmpCleanupAllModules@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callers:
 *     PsmInitializeServiceExtension4
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?HampManagerCleanup@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpCpuSetManagerApplyAllPolicyChanges@@YAXPEAU_RM_CPU_SET_MANAGER@@@Z
 *     ?RmpCpuSetManagerReleaseClientContext@@YAXPEAU_RM_CPU_SET_CLIENT_CONTEXT@@@Z
 *     ?RmpEnforcerContextCleanup@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpObjectTableCleanup@@YAXPEAU_RM_OBJECT_TABLE@@@Z
 *     ?RmpPartitionCleanup@@YAXPEAU_RM_PARTITION@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall RmpCleanupAllModules(struct _RM_SERVICE_GLOBALS *a1)
{
  __int64 v2; // rcx
  _TP_POOL *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  _QWORD *i; // rsi
  void *v7; // rcx
  _TP_WORK *v8; // rcx
  _TP_TIMER *v9; // rcx

  v2 = *((_QWORD *)a1 + 443);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)a1 + 443) = 0LL;
  }
  RmpObjectTableCleanup((_RTL_SRWLOCK *)a1 + 81);
  RmpObjectTableCleanup((_RTL_SRWLOCK *)a1 + 2);
  v3 = (_TP_POOL *)*((_QWORD *)a1 + 423);
  if ( v3 )
  {
    TpReleasePool(v3);
  }
  v4 = (void *)*((_QWORD *)a1 + 420);
  if ( v4 )
  {
    HampFreeHeap(v4);
  }
  v5 = (void *)*((_QWORD *)a1 + 422);
  if ( v5 )
  {
    HampFreeHeap(v5);
  }
  RmpAcquireGlobalLock();
  for ( i = (_QWORD *)((char *)a1 + 800);
        (_QWORD *)*i != i;
        RmpCpuSetManagerReleaseClientContext((struct _RM_CPU_SET_CLIENT_CONTEXT *)(*i - 8LL)) )
  {
    ;
  }
  RmpCpuSetManagerApplyAllPolicyChanges((struct _RM_SERVICE_GLOBALS *)((char *)a1 + 792));
  RmpObjectTableCleanup((_RTL_SRWLOCK *)a1 + 102);
  RmpObjectTableCleanup((_RTL_SRWLOCK *)a1 + 105);
  v7 = (void *)*((_QWORD *)a1 + 109);
  if ( v7 )
  {
    HampFreeHeap(v7);
  }
  RmpReleaseGlobalLock();
  RmpEnforcerContextCleanup(a1);
  v8 = (_TP_WORK *)*((_QWORD *)a1 + 284);
  if ( v8 )
  {
    TpReleaseWork(v8);
  }
  RmpPartitionCleanup((struct _RM_SERVICE_GLOBALS *)((char *)a1 + 312));
  v9 = (_TP_TIMER *)*((_QWORD *)a1 + 84);
  if ( v9 )
  {
    TpReleaseTimer(v9);
  }
  *((_DWORD *)a1 + 196) &= ~1u;
  HampManagerCleanup((struct _RM_SERVICE_GLOBALS *)((char *)a1 + 2360));
}
