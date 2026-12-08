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
 *     ?HampPdcExitPlmPhase@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HampSystemNotificationClientUnregister@@YAXPEAX@Z
 *     ?HampWakeManagerPreRundown@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     ?HamRcRootWaitForEmpty@@YAXPEAU_HAM_RC_TREE_ROOT@@@Z
 *     CemRcTableBeginRundown
 *     CemRcTableWaitForEmpty
 */

void __fastcall HampManagerRundown(struct _HOST_ACTIVITY_MANAGER *a1, __int64 a2)
{
  _RTL_SRWLOCK *v2; // rbp
  _QWORD *v4; // rbx
  __int64 v5; // rsi
  void *v6; // rcx
  _QWORD *v7; // rbx
  __int64 v8; // rsi
  _RTL_SRWLOCK *v9; // rbx
  __int64 v10; // rsi
  struct _RM_HAM_ACTIVITY_HOST *i; // rax
  struct _RM_HAM_ACTIVITY_HOST *v12; // rbx
  struct _HAM_DEPENDENCY_GROUP *v13; // rdx
  struct _HOST_ACTIVITY_MANAGER *Ptr; // rcx
  struct _HAM_HOST_DEPENDENCY *j; // rax
  struct _HAM_DEPENDENCY_GROUP *v16; // rax
  _RTL_SRWLOCK *v17; // rbx
  int v18; // [rsp+60h] [rbp+8h] BYREF
  __int64 CompareAddress; // [rsp+68h] [rbp+10h] BYREF

  v2 = (_RTL_SRWLOCK *)((char *)a1 + 680);
  HampWakeManagerPreRundown((struct _HOST_ACTIVITY_MANAGER *)((char *)a1 + 680), a2);
  if ( *((_QWORD *)a1 + 64) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
  }
  v4 = (_QWORD *)((char *)a1 + 560);
  v5 = 2LL;
  do
  {
    if ( *v4 )
    {
      RtlUnsubscribeWnfNotificationWaitForCompletion();
    }
    ++v4;
    --v5;
  }
  while ( v5 );
  if ( *((_QWORD *)a1 + 80) )
  {
    HampPdcExitPlmPhase((struct _HOST_ACTIVITY_MANAGER *)((char *)a1 + 576));
  }
  v6 = (void *)*((_QWORD *)a1 + 73);
  if ( v6 )
  {
    HampSystemNotificationClientUnregister(v6);
    *((_QWORD *)a1 + 73) = 0LL;
  }
  *((_DWORD *)a1 + 158) |= 2u;
  if ( *((_QWORD *)a1 + 76) )
  {
    SleepstudyHelperDestroyLibrary();
    *((_QWORD *)a1 + 76) = 0LL;
  }
  v7 = (_QWORD *)((char *)a1 + 520);
  v8 = 4LL;
  do
  {
    if ( *v7 )
    {
      RtlUnsubscribeWnfNotificationWaitForCompletion();
    }
    ++v7;
    --v8;
  }
  while ( v8 );
  v9 = (_RTL_SRWLOCK *)((char *)a1 + 16);
  v10 = 7LL;
  do
  {
    CemRcTableBeginRundown(v9);
    CemRcTableWaitForEmpty((__int64)v9);
    v9 += 6;
    --v10;
  }
  while ( v10 );
  for ( i = HampHostEnumerateHostsInNode((_RTL_SRWLOCK *)a1 + 44, 0, 0LL); ; i = HampManagerGetNextHost(v12) )
  {
    v12 = i;
    if ( !i )
    {
      break;
    }
    v18 = 0;
    HampHostQueueTerminateEx((__int64)i, 3, 2816, 0LL, 0, 0, 0LL, &v18);
  }
  v13 = 0LL;
  Ptr = a1;
  while ( 1 )
  {
    v16 = (struct _HAM_DEPENDENCY_GROUP *)HampManagerEnumerateDependencyGroups((_RTL_SRWLOCK *)Ptr, v13);
    v17 = (_RTL_SRWLOCK *)v16;
    if ( !v16 )
    {
      break;
    }
    HampDepGroupWaitEnterStateChange(v16);
    HampDepGroupAcquireLockExclusive(v17);
    for ( j = HampDepGroupGetFirstDependency((struct _HAM_DEPENDENCY_GROUP *)v17); j; j = HampDepGroupGetNextDependency(j) )
    {
      if ( *((_BYTE *)j + 40) != 2 )
      {
        *((_DWORD *)j + 9) |= 1u;
      }
    }
    HampDepGroupReleaseLockExclusive((struct _HAM_DEPENDENCY_GROUP *)v17);
    HampDepGroupRunStateChangeWorker((struct _HAM_DEPENDENCY_GROUP *)v17);
    Ptr = (struct _HOST_ACTIVITY_MANAGER *)v17[4].Ptr;
    v13 = (struct _HAM_DEPENDENCY_GROUP *)v17;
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
  CemRcTableBeginRundown(v2 + 4);
  CemRcTableWaitForEmpty((__int64)&v2[4]);
  HampHostIdStoreAcquireLockExclusive((struct _HOST_ACTIVITY_MANAGER *)((char *)a1 + 792));
  HampHostIdStoreEnumerateMatchingEntries(
    (_RTL_SRWLOCK *)a1 + 99,
    0LL,
    0LL,
    0LL,
    (unsigned int (*)(struct _HAM_HOSTID_ENTRY *, void *))HampHostIdStoreInvalidateEntryCallback,
    0LL);
  HampHostIdStoreReleaseLockExclusive((struct _HOST_ACTIVITY_MANAGER *)((char *)a1 + 792));
  HamRcRootWaitForEmpty((_RTL_SRWLOCK *)a1 + 101);
}
