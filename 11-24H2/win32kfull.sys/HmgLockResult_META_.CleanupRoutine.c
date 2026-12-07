/*
 * XREFs of ?CleanupRoutine@?$HmgLockResult@VMETA@@@@QEAAXXZ
 * Callers:
 *     ??1?$HmgLockResult@VMETA@@@@QEAA@XZ
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@V?$HmgLockResult@VMETA@@@@@@SAXPEAX@Z
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 */

void __fastcall HmgLockResult<META>::CleanupRoutine(OBJECT **a1)
{
  OBJECT *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v2);
    *a1 = 0LL;
  }
}
