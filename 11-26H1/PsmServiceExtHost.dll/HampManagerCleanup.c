/*
 * XREFs of ?HampManagerCleanup@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callers:
 *     ?RmpCleanupAllModules@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     ?HampPdcCleanup@@YAXPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HamRcNodeGetFirst@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@K@Z
 *     ?HamRcNodeGetSuccessor@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@0@Z
 *     CemRcObjectDereference
 */

void __fastcall HampManagerCleanup(struct _HOST_ACTIVITY_MANAGER *a1)
{
  _RTL_SRWLOCK *v1; // rdi
  struct _HAM_RC_TREE_NODE *i; // rax
  struct _HAM_RC_TREE_NODE *v3; // rbx

  v1 = (_RTL_SRWLOCK *)((char *)a1 + 808);
  HampPdcCleanup((struct _HOST_ACTIVITY_MANAGER *)((char *)a1 + 576));
  for ( i = HamRcNodeGetFirst(v1, 4); ; i = HamRcNodeGetSuccessor((struct _HAM_RC_TREE_NODE *)v1, v3) )
  {
    v3 = i;
    if ( !i )
    {
      break;
    }
    CemRcObjectDereference(i);
  }
}
