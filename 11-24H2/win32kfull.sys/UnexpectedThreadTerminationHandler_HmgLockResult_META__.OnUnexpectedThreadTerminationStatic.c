/*
 * XREFs of ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@V?$HmgLockResult@VMETA@@@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CleanupRoutine@?$HmgLockResult@VMETA@@@@QEAAXXZ
 */

void __fastcall UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic(
        OBJECT **a1)
{
  HmgLockResult<META>::CleanupRoutine(a1);
}
