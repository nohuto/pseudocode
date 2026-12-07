/*
 * XREFs of ?RemoveSyncListener@CBandWorkArea@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z
 */

__int64 __fastcall CBandWorkArea::RemoveSyncListener(RTL_SRWLOCK *this, int a2)
{
  return CGITRegistrationList::Unregister(this + 23, a2);
}
