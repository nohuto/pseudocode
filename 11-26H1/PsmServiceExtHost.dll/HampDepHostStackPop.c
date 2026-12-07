/*
 * XREFs of ?HampDepHostStackPop@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_DEP_HOST_STACK@@@Z
 * Callers:
 *     ?HampDepGroupEvaluateDependencies@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEP_HOST_STACK@@@Z
 *     ?HampDepGroupGetTransitiveTaskCompletionsForHost@@YA_KPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     <none>
 */

_RTL_BALANCED_NODE **__fastcall HampDepHostStackPop(_RTL_RB_TREE *a1)
{
  PRTL_BALANCED_NODE Min; // rax
  _RTL_BALANCED_NODE *v2; // rbx
  _RTL_BALANCED_NODE **result; // rax

  Min = a1->Min;
  if ( ((unsigned __int8)Min & 1) != 0 )
  {
    if ( Min == (PRTL_BALANCED_NODE)1 )
    {
      v2 = 0LL;
    }
    else
    {
      v2 = (_RTL_BALANCED_NODE *)((unsigned __int64)Min ^ ((unsigned __int64)a1 | 1));
    }
  }
  else
  {
    v2 = a1->Min;
  }
  RtlRbRemoveNode(a1, v2);
  result = &v2[-32].Children[1];
  v2->ParentValue = -1LL;
  return result;
}
