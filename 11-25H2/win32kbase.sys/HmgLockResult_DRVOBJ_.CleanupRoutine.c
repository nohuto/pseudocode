/*
 * XREFs of ?CleanupRoutine@?$HmgLockResult@VDRVOBJ@@@@QEAAXXZ
 * Callers:
 *     ??1?$HmgLockResult@VDRVOBJ@@@@QEAA@XZ
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@V?$HmgLockResult@VDRVOBJ@@@@@@SAXPEAX@Z
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 */

void __fastcall HmgLockResult<DRVOBJ>::CleanupRoutine(OBJECT **a1, __int64 a2, __int64 a3, __int64 a4)
{
  OBJECT *v5; // rcx

  v5 = *a1;
  if ( v5 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v5, a2, a3, a4);
    *a1 = 0LL;
  }
}
