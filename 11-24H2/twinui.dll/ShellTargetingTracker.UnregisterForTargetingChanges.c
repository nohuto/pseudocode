/*
 * XREFs of ?UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z
 */

__int64 __fastcall ShellTargetingTracker::UnregisterForTargetingChanges(RTL_SRWLOCK *this, int a2)
{
  return CGITRegistrationList::Unregister(this + 12, a2);
}
