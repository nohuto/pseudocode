/*
 * XREFs of ?HampUserDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?HamRcNodeCleanup@@YAXPEAU_HAM_RC_TREE_NODE@@@Z
 *     CemRcObjectDereference
 */

void __fastcall HampUserDestroy(_RTL_BALANCED_NODE *a1)
{
  _QWORD *ParentValue; // rcx

  HamRcNodeCleanup(a1);
  ParentValue = (_QWORD *)a1[6].ParentValue;
  if ( ParentValue )
  {
    CemRcObjectDereference(ParentValue);
  }
  HampFreeHeap(a1);
}
