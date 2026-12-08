/*
 * XREFs of ?HampManagerRundown@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callers:
 *     ?RmpRundownAllModules@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     ?HampDepGroupAcquireLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupGetFirstDependency@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupGetNextDependency@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU1@@Z
 *     ?HampDepGroupReleaseLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupWaitEnterStateChange@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampHostIdStoreAcquireLockExclusive@@YAXPEAU_HAM_HOSTID_STORE@@@Z
 *     ?HampHostIdStoreEnumerateMatchingEntries@@YAXPEAU_HAM_HOSTID_STORE@@PEAKPEAT_RM_SID@@PEAU_RM_PSM_KEY@@P6AKPEAU_HAM_HOSTID_ENTRY@@PEAX@Z5@Z
 *     ?HampHostIdStoreReleaseLockExclusive@@YAXPEAU_HAM_HOSTID_STORE@@@Z
 *     ?HampHostQueueTerminateEx@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@W4_HAM_ROUTINE_DEP_WORK_POLICY@@KPEA_KPEAK@Z
 *     ?HampManagerAcquireLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerEnumerateDependencyGroups@@YAPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU1@@Z
 *     ?HampManagerGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampManagerReleaseLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampPdcExitDamPhase@@YAXPEAU_HAM_PDC_CONTEXT@@K@Z
 *     ?HampPdcExitPlmPhase@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HampSystemNotificationClientUnregister@@YAXPEAX@Z
 *     ?HampWakeManagerPreRundown@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     ?HamRcRootWaitForEmpty@@YAXPEAU_HAM_RC_TREE_ROOT@@@Z
 *     CemRcTableBeginRundown
 *     CemRcTableWaitForEmpty
 */

void __fastcall HampManagerRundown(struct _HOST_ACTIVITY_MANAGER *a1, __int64 a2)
{
  void *v3; // rcx
  void *v4; // rcx
  _QWORD *v5; // rbx
  __int64 v6; // rsi
  _RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rsi
  struct _RM_HAM_ACTIVITY_HOST *i; // rax
  struct _RM_HAM_ACTIVITY_HOST *v10; // rbx
  struct _HAM_DEPENDENCY_GROUP *v11; // rdx
  struct _HOST_ACTIVITY_MANAGER *Ptr; // rcx
  struct _HAM_HOST_DEPENDENCY *j; // rax
  struct _HAM_DEPENDENCY_GROUP *v14; // rax
  _RTL_SRWLOCK *v15; // rbx
  int v16; // [rsp+60h] [rbp+8h] BYREF
  __int64 CompareAddress; // [rsp+68h] [rbp+10h] BYREF

  HampWakeManagerPreRundown((struct _HOST_ACTIVITY_MANAGER *)((char *)a1 + 688), a2);
  if ( *((_QWORD *)a1 + 65) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
  }
  if ( *((_QWORD *)a1 + 64) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
  }
  if ( *((_QWORD *)a1 + 80) )
  {
    HampPdcExitDamPhase((struct _HOST_ACTIVITY_MANAGER **)a1 + 70, 0);
  }
  if ( *((_QWORD *)a1 + 79) )
  {
    HampPdcExitPlmPhase((struct _HOST_ACTIVITY_MANAGER **)a1 + 70);
  }
  v3 = (void *)*((_QWORD *)a1 + 72);
  if ( v3 )
  {
    HampSystemNotificationClientUnregister(v3);
    *((_QWORD *)a1 + 72) = 0LL;
  }
  v4 = (void *)*((_QWORD *)a1 + 71);
  if ( v4 )
  {
    HampSystemNotificationClientUnregister(v4);
    *((_QWORD *)a1 + 71) = 0LL;
  }
  *((_DWORD *)a1 + 156) |= 2u;
  if ( *((_QWORD *)a1 + 75) )
  {
    SleepstudyHelperDestroyLibrary();
    *((_QWORD *)a1 + 75) = 0LL;
  }
  v5 = (_QWORD *)((char *)a1 + 528);
  v6 = 4LL;
  do
  {
    if ( *v5 )
    {
      RtlUnsubscribeWnfNotificationWaitForCompletion();
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  v7 = (_RTL_SRWLOCK *)((char *)a1 + 16);
  v8 = 7LL;
  do
  {
    CemRcTableBeginRundown(v7);
    CemRcTableWaitForEmpty((__int64)v7);
    v7 += 6;
    --v8;
  }
  while ( v8 );
  for ( i = HampHostEnumerateHostsInNode((struct _HOST_ACTIVITY_MANAGER *)((char *)a1 + 352), 0, 0LL);
        ;
        i = HampManagerGetNextHost(v10) )
  {
    v10 = i;
    if ( !i )
    {
      break;
    }
    v16 = 0;
    HampHostQueueTerminateEx((__int64)i, 3u, 2816, 0LL, 0, 0, 0LL, &v16);
  }
  v11 = 0LL;
  Ptr = a1;
  while ( 1 )
  {
    v14 = (struct _HAM_DEPENDENCY_GROUP *)HampManagerEnumerateDependencyGroups((_RTL_SRWLOCK *)Ptr, v11);
    v15 = (_RTL_SRWLOCK *)v14;
    if ( !v14 )
    {
      break;
    }
    HampDepGroupWaitEnterStateChange(v14);
    HampDepGroupAcquireLockExclusive(v15);
    for ( j = HampDepGroupGetFirstDependency((struct _HAM_DEPENDENCY_GROUP *)v15); j; j = HampDepGroupGetNextDependency(j) )
    {
      if ( *((_BYTE *)j + 40) != 2 )
      {
        *((_DWORD *)j + 9) |= 1u;
      }
    }
    HampDepGroupReleaseLockExclusive((struct _HAM_DEPENDENCY_GROUP *)v15);
    HampDepGroupRunStateChangeWorker((struct _HAM_DEPENDENCY_GROUP *)v15);
    Ptr = (struct _HOST_ACTIVITY_MANAGER *)v15[4].Ptr;
    v11 = (struct _HAM_DEPENDENCY_GROUP *)v15;
  }
  HampManagerAcquireLockShared((_RTL_SRWLOCK *)a1);
  while ( 1 )
  {
    CompareAddress = *((_QWORD *)a1 + 61);
    HampManagerReleaseLockShared((_RTL_SRWLOCK *)a1);
    if ( !CompareAddress )
    {
      break;
    }
    RtlWaitOnAddress((char *)a1 + 488, &CompareAddress, 8uLL, 0LL);
    HampManagerAcquireLockShared((_RTL_SRWLOCK *)a1);
  }
  HamRcRootWaitForEmpty((_RTL_SRWLOCK *)a1 + 44);
  CemRcTableBeginRundown((_RTL_SRWLOCK *)a1 + 55);
  CemRcTableWaitForEmpty((__int64)a1 + 440);
  CemRcTableBeginRundown((_RTL_SRWLOCK *)a1 + 90);
  CemRcTableWaitForEmpty((__int64)a1 + 720);
  HampHostIdStoreAcquireLockExclusive((struct _HOST_ACTIVITY_MANAGER *)((char *)a1 + 800));
  HampHostIdStoreEnumerateMatchingEntries(
    (_RTL_SRWLOCK *)a1 + 100,
    0LL,
    0LL,
    0LL,
    (unsigned int (*)(struct _HAM_HOSTID_ENTRY *, void *))HampHostIdStoreInvalidateEntryCallback,
    0LL);
  HampHostIdStoreReleaseLockExclusive((struct _HOST_ACTIVITY_MANAGER *)((char *)a1 + 800));
  HamRcRootWaitForEmpty((_RTL_SRWLOCK *)a1 + 102);
}
