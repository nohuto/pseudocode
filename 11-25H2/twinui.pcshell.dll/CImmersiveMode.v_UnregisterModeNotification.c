/*
 * XREFs of ?v_UnregisterModeNotification@CImmersiveMode@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@AgileRegistrationList@@QEAAJK@Z
 */

__int64 __fastcall CImmersiveMode::v_UnregisterModeNotification(RTL_SRWLOCK *this, int a2)
{
  AgileRegistrationList::Unregister(this + 17, a2);
  return 0LL;
}
