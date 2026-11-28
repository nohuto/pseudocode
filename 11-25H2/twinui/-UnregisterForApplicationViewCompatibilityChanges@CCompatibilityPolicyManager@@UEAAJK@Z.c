/*
 * XREFs of ?UnregisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJK@Z @ 0x1801776D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCompatibilityPolicyManager::UnregisterForApplicationViewCompatibilityChanges(
        RTL_SRWLOCK *this,
        int a2)
{
  return CGITRegistrationList::Unregister(this + 7, a2);
}
