/*
 * XREFs of ?RmpObjectTableInitialize@@YAXPEAU_RM_OBJECT_TABLE@@@Z
 * Callers:
 *     ?RmpInitializeAllModules@@YAXPEAU_RM_RUNTIME_CONFIGURATION@@PEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     <none>
 */

void __fastcall RmpObjectTableInitialize(_RTL_SRWLOCK *a1)
{
  a1->Ptr = 0LL;
  a1[1].Ptr = 0LL;
  RtlInitializeSRWLock(a1 + 2);
}
