/*
 * XREFs of ?HampActCleanup@@YAXPEAU_HAM_ACTIVITY@@@Z
 * Callers:
 *     ?HampActDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 * Callees:
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CemRcObjectCleanup
 */

void __fastcall HampActCleanup(PRTL_BALANCED_NODE Node)
{
  __int64 *ParentValue; // rcx
  __int64 v3; // rax
  struct _RM_HAM_ACTIVITY_HOST *v4; // rcx

  ParentValue = (__int64 *)Node[3].ParentValue;
  if ( ParentValue )
  {
    v3 = *ParentValue;
    ParentValue[1] = 0LL;
    (*(void (**)(void))(v3 + 16))();
  }
  v4 = (struct _RM_HAM_ACTIVITY_HOST *)Node[3].Children[1];
  if ( v4 )
  {
    RmHamHostDereference(v4);
  }
  CemRcObjectCleanup(Node);
}
