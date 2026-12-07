/*
 * XREFs of ?Unregister@CApplicationManager@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@AgileRegistrationList@@QEAAJK@Z
 */

__int64 __fastcall CApplicationManager::Unregister(RTL_SRWLOCK *this, int a2)
{
  return AgileRegistrationList::Unregister(this + 27, a2);
}
