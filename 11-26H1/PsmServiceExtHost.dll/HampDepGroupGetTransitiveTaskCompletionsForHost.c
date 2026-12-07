/*
 * XREFs of ?HampDepGroupGetTransitiveTaskCompletionsForHost@@YA_KPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampHostGetTransitiveAppliedTaskCompletions@@YA_KPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampDepGroupFindFirstDependencyForHost@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampDepGroupGetNextDependencyForHost@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU1@@Z
 *     ?HampDepHostStackInsert@@YAXPEAU_HAM_DEP_HOST_STACK@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampDepHostStackPop@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_DEP_HOST_STACK@@@Z
 *     ?HampHostGetAppliedTaskCompletions@@YA_KPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampTerminateDepShouldInvalidate@@YAKPEAU_HAM_TERMINATE_DEPENDENCY@@@Z
 */

__int64 __fastcall HampDepGroupGetTransitiveTaskCompletionsForHost(
        struct _HAM_DEPENDENCY_GROUP *a1,
        struct _RM_HAM_ACTIVITY_HOST *a2)
{
  __int64 v4; // rdi
  unsigned __int64 Root; // rax
  _RTL_BALANCED_NODE **v6; // rax
  struct _RM_HAM_ACTIVITY_HOST *v7; // r11
  _RTL_BALANCED_NODE **i; // rax
  _RTL_BALANCED_NODE *v9; // rdx
  int v10; // eax
  _RTL_BALANCED_NODE **v11; // rbx
  _RTL_RB_TREE v13; // [rsp+20h] [rbp-18h] BYREF

  v13 = 0LL;
  HampDepHostStackInsert((unsigned __int64)&v13, a2);
  *((_DWORD *)a2 + 196) |= 2u;
  v4 = 0LL;
  while ( 1 )
  {
    Root = (unsigned __int64)v13.Root;
    if ( (*(_BYTE *)&v13.8 & 1) != 0 )
    {
      if ( !v13.Root )
      {
        return v4;
      }
      Root = (unsigned __int64)&v13 ^ (unsigned __int64)v13.Root;
    }
    if ( !Root )
    {
      break;
    }
    v6 = HampDepHostStackPop(&v13);
    v4 |= HampHostGetAppliedTaskCompletions((struct _RM_HAM_ACTIVITY_HOST *)v6);
    for ( i = HampDepGroupFindFirstDependencyForHost(a1, v7);
          ;
          i = (_RTL_BALANCED_NODE **)HampDepGroupGetNextDependencyForHost((struct _HAM_HOST_DEPENDENCY *)v11) )
    {
      v11 = i;
      if ( !i )
      {
        break;
      }
      if ( *((_BYTE *)i + 40) == 3 && !HampTerminateDepShouldInvalidate((struct _HAM_TERMINATE_DEPENDENCY *)i) )
      {
        v9 = v11[7];
        v10 = (int)v9[32].16;
        if ( (v10 & 2) == 0 )
        {
          *(_DWORD *)&v9[32].16 = v10 | 2;
          HampDepHostStackInsert((unsigned __int64)&v13, (struct _RM_HAM_ACTIVITY_HOST *)v9);
        }
      }
    }
  }
  return v4;
}
