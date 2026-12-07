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
  int v3; // [rsp+58h] [rbp+10h] BYREF

  for ( i = HampDepGroupGetFirstDependency(a1); ; i = HampDepGroupGetNextDependency(v2) )
  {
    v2 = i;
    if ( !i )
    {
      break;
    }
    if ( (*((_BYTE *)i + 32) & 7) == 5 )
    {
      v3 = 0;
      HampHostQueueTerminateEx(
        *((_QWORD *)i + 7),
        *((unsigned int *)i + 21),
        *((unsigned int *)i + 20),
        0LL,
        2,
        0,
        0LL,
        &v3);
    }
  }
}
