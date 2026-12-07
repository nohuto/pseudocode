/*
 * XREFs of ?HampManagerLogCaptureState@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callers:
 *     ?HampManagerTracingControlCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     ?HampPdcPlmWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?HampDepGroupLogRundownEvents@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampManagerEnumerateDependencyGroups@@YAPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU1@@Z
 *     ?HampPkgLogRundownEvents@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HamRcNodeGetFirst@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@K@Z
 *     ?HamRcNodeGetSuccessor@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@0@Z
 */

void __fastcall HampManagerLogCaptureState(struct _HOST_ACTIVITY_MANAGER *a1)
{
  struct _HAM_PACKAGE *i; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  struct _HAM_PACKAGE *v6; // rbx
  struct _HAM_DEPENDENCY_GROUP *v7; // rdx
  _RTL_SRWLOCK *Ptr; // rcx
  _RTL_SRWLOCK *v9; // rax
  __int64 v10; // rdx
  _RTL_SRWLOCK *v11; // rbx

  for ( i = HamRcNodeGetFirst((struct _HOST_ACTIVITY_MANAGER *)((char *)a1 + 352), 3);
        ;
        i = HamRcNodeGetSuccessor(
              (struct _HAM_RC_TREE_NODE *)((*(_QWORD *)(*(_QWORD *)((*((_QWORD *)v6 + 4) & 0xFFFFFFFFFFFFFFFCuLL) + 120)
                                                      + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                         - 40),
              v6) )
  {
    v6 = i;
    if ( !i )
    {
      break;
    }
    HampPkgLogRundownEvents(i, v3, v4, v5);
  }
  v7 = 0LL;
  Ptr = (_RTL_SRWLOCK *)a1;
  while ( 1 )
  {
    v9 = HampManagerEnumerateDependencyGroups(Ptr, v7);
    v11 = v9;
    if ( !v9 )
    {
      break;
    }
    HampDepGroupLogRundownEvents(v9, v10);
    Ptr = (_RTL_SRWLOCK *)v11[4].Ptr;
    v7 = (struct _HAM_DEPENDENCY_GROUP *)v11;
  }
}
