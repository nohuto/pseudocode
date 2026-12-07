/*
 * XREFs of ?HampDepGroupLockAndReferenceMembers@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEPENDENCY_WORKER_CONTEXT@@@Z
 * Callers:
 *     ?HampHostGetTransitiveAppliedTaskCompletions@@YA_KPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampDepGroupTryLockAndReferenceMembers@@YAKPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEPENDENCY_WORKER_CONTEXT@@@Z
 *     ?HampDepGroupUnlockAndDereferenceMembers@@YAXPEAU_HAM_DEPENDENCY_WORKER_CONTEXT@@@Z
 */

void __fastcall HampDepGroupLockAndReferenceMembers(_RTL_SRWLOCK *a1, struct _HAM_DEPENDENCY_WORKER_CONTEXT **a2)
{
  struct _HAM_DEPENDENCY_WORKER_CONTEXT **v2; // rbx
  struct _HAM_DEPENDENCY_GROUP *v3; // rdi

  v2 = a2;
  a2[1] = (struct _HAM_DEPENDENCY_WORKER_CONTEXT *)a2;
  v3 = (struct _HAM_DEPENDENCY_GROUP *)a1;
  *a2 = (struct _HAM_DEPENDENCY_WORKER_CONTEXT *)a2;
  while ( !(unsigned int)HampDepGroupTryLockAndReferenceMembers(a1, (struct _HAM_DEPENDENCY_WORKER_CONTEXT *)a2) )
  {
    HampDepGroupUnlockAndDereferenceMembers(v2);
    a2 = v2;
    a1 = (_RTL_SRWLOCK *)v3;
  }
}
