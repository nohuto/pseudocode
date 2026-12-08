/*
 * XREFs of ?HampDepGroupTryLockAndReferenceMembers@@YAKPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEPENDENCY_WORKER_CONTEXT@@@Z
 * Callers:
 *     ?HampDepGroupLockAndReferenceMembers@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEPENDENCY_WORKER_CONTEXT@@@Z
 *     ?HampDepGroupRunStateChangeWorkerIteration@@YAJPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupTryMerge@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ?HampDepGroupAcquireLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupGetFirstHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampDepGroupReleaseLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?RmHamHostReferenceUnsafe@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     CempLockAcquireExclusive
 */

__int64 __fastcall HampDepGroupTryLockAndReferenceMembers(_RTL_SRWLOCK *a1, struct _HAM_DEPENDENCY_WORKER_CONTEXT *a2)
{
  struct _RM_HAM_ACTIVITY_HOST *FirstHost; // rax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  struct _HAM_DEPENDENCY_WORKER_CONTEXT **v7; // rdx
  struct _HAM_DEPENDENCY_WORKER_CONTEXT **v8; // rax
  struct _HAM_DEPENDENCY_WORKER_CONTEXT *i; // r14
  DWORD v10; // r12d
  _QWORD *Value; // rbp
  struct _RM_HAM_ACTIVITY_HOST *j; // rax
  struct _HAM_DEPENDENCY_WORKER_CONTEXT *v13; // r8

  RmpAcquireGlobalLock();
  HampDepGroupAcquireLockExclusive(a1);
  FirstHost = HampDepGroupGetFirstHost((struct _HAM_DEPENDENCY_GROUP *)a1);
  v5 = 0;
  while ( FirstHost )
  {
    if ( (unsigned int)RmHamHostReferenceUnsafe(FirstHost) )
    {
      v7 = (struct _HAM_DEPENDENCY_WORKER_CONTEXT **)*((_QWORD *)a2 + 1);
      v8 = (struct _HAM_DEPENDENCY_WORKER_CONTEXT **)(v6 + 744);
      if ( *v7 != a2 )
      {
        __fastfail(3u);
      }
      *v8 = a2;
      *(_QWORD *)(v6 + 752) = v7;
      *v7 = (struct _HAM_DEPENDENCY_WORKER_CONTEXT *)v8;
      *((_QWORD *)a2 + 1) = v8;
    }
    FirstHost = HampDepGroupGetNextHost((struct _RM_HAM_ACTIVITY_HOST *)v6);
  }
  HampDepGroupReleaseLockExclusive((struct _HAM_DEPENDENCY_GROUP *)a1);
  for ( i = *(struct _HAM_DEPENDENCY_WORKER_CONTEXT **)a2; i != a2; i = *(struct _HAM_DEPENDENCY_WORKER_CONTEXT **)i )
  {
    *((_DWORD *)i + 10) |= 1u;
    v10 = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      Value = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v10) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *Value |= 2uLL;
      ++Value[2];
    }
    CempLockAcquireExclusive((__int64)i - 744);
  }
  HampDepGroupAcquireLockExclusive(a1);
  for ( j = HampDepGroupGetFirstHost((struct _HAM_DEPENDENCY_GROUP *)a1); ; j = HampDepGroupGetNextHost(j) )
  {
    if ( !j )
    {
      v5 = 1;
      goto LABEL_17;
    }
    if ( *((int *)j - 8) >= 0 && (v13 == a2 || (struct _HAM_DEPENDENCY_WORKER_CONTEXT *)((char *)v13 - 744) != j) )
    {
      break;
    }
  }
  HampDepGroupReleaseLockExclusive((struct _HAM_DEPENDENCY_GROUP *)a1);
LABEL_17:
  RmpReleaseGlobalLock();
  return v5;
}
