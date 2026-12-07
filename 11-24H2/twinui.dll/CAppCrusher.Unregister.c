/*
 * XREFs of ?Unregister@CAppCrusher@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z
 */

__int64 __fastcall CAppCrusher::Unregister(RTL_SRWLOCK *this, int a2)
{
  return CGITRegistrationList::Unregister(this + 21, a2);
}
