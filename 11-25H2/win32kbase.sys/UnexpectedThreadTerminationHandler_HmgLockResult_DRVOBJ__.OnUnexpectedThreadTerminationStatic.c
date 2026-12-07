/*
 * XREFs of ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@V?$HmgLockResult@VDRVOBJ@@@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CleanupRoutine@?$HmgLockResult@VDRVOBJ@@@@QEAAXXZ
 */

void __fastcall UnexpectedThreadTerminationHandler<HmgLockResult<DRVOBJ>>::OnUnexpectedThreadTerminationStatic(
        OBJECT **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  HmgLockResult<DRVOBJ>::CleanupRoutine(a1, a2, a3, a4);
}
