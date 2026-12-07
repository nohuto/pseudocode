/*
 * XREFs of ?Unregister@BroadcastDVRComponent@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z
 */

__int64 __fastcall BroadcastDVRComponent::Unregister(RTL_SRWLOCK *this, int a2)
{
  return CGITRegistrationList::Unregister(this + 44, a2);
}
