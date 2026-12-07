/*
 * XREFs of ?HampDepGroupProcessTerminations@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callers:
 *     ?HampDepGroupRunStateChangeWorkerIteration@@YAJPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ?HampDepGroupGetFirstDependency@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupGetNextDependency@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU1@@Z
 *     ?HampHostQueueTerminateEx@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@W4_HAM_ROUTINE_DEP_WORK_POLICY@@KPEA_KPEAK@Z
 */

void __fastcall HampDepGroupProcessTerminations(struct _HAM_DEPENDENCY_GROUP *a1)
{
  struct _HAM_HOST_DEPENDENCY *i; // rax
  struct _HAM_HOST_DEPENDENCY *v2; // rbx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // [rsp+58h] [rbp+10h] BYREF

  for ( i = HampDepGroupGetFirstDependency(a1); ; i = HampDepGroupGetNextDependency(v2) )
  {
    v2 = i;
    if ( !i )
    {
      break;
    }
    if ( (*((_BYTE *)i + 32) & 7) == 5 )
    {
      v3 = *((unsigned int *)i + 20);
      v4 = *((unsigned int *)i + 21);
      v5 = *((_QWORD *)i + 7);
      v6 = 0;
      HampHostQueueTerminateEx(v5, v4, v3, 0LL, 2, 0, 0LL, &v6);
    }
  }
}
