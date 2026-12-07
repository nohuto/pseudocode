/*
 * XREFs of ?GetListeners@CApplicationManager@@UEAAJPEAPEAUIObjectArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 */

__int64 __fastcall CApplicationManager::GetListeners(RTL_SRWLOCK *this, struct IObjectArray **a2)
{
  return AgileRegistrationList::GetCallbackArray(this + 26, a2);
}
