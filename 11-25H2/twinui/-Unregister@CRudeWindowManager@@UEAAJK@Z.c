/*
 * XREFs of ?Unregister@CRudeWindowManager@@UEAAJK@Z @ 0x1800D7B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRudeWindowManager::Unregister(RTL_SRWLOCK *this, int a2)
{
  return CGITRegistrationList::Unregister(this + 8, a2);
}
