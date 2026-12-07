/*
 * XREFs of ?LockedExclusive@CEResourceLock@@QEBA_NXZ
 * Callers:
 *     ?CTouchProcessorLockShared@CTouchProcessor@@QEAAHXZ
 *     ?LockExclusivelyHeld@CInputConfig@@SA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CEResourceLock::LockedExclusive(PERESOURCE *this)
{
  return ExIsResourceAcquiredExclusiveLite(*this) != 0;
}
