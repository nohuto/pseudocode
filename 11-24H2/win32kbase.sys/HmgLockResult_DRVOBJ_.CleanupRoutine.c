/*
 * XREFs of ?CleanupRoutine@?$HmgLockResult@VDRVOBJ@@@@QEAAXXZ
 * Callers:
 *     ??1?$HmgLockResult@VDRVOBJ@@@@QEAA@XZ
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@V?$HmgLockResult@VDRVOBJ@@@@@@SAXPEAX@Z
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 */

void __fastcall HmgLockResult<DRVOBJ>::CleanupRoutine(OBJECT **a1)
{
  OBJECT *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v2);
    *a1 = 0LL;
  }
}
