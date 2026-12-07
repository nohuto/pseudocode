/*
 * XREFs of ?HampPkgDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?HamRcNodeCleanup@@YAXPEAU_HAM_RC_TREE_NODE@@@Z
 *     CemRcObjectDereference
 */

void __fastcall HampPkgDestroy(_RTL_BALANCED_NODE *a1)
{
  _QWORD *ParentValue; // rcx

  HamRcNodeCleanup(a1);
  ParentValue = (_QWORD *)a1[3].ParentValue;
  if ( ParentValue )
  {
    CemRcObjectDereference(ParentValue);
  }
  HampFreeHeap(a1);
}
