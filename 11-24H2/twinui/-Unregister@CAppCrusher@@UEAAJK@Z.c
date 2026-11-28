/*
 * XREFs of ?Unregister@CAppCrusher@@UEAAJK@Z @ 0x18014A420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppCrusher::Unregister(RTL_SRWLOCK *this, int a2)
{
  return CGITRegistrationList::Unregister(this + 21, a2);
}
