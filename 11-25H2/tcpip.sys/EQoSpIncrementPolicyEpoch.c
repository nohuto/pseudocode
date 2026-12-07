/*
 * XREFs of EQoSpIncrementPolicyEpoch
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy
 *     EQoSDeleteActiveStoreNetPolicy
 *     EQoSpMergePolicyTableList
 *     EQoSUpdateActiveStoreNetPolicy
 * Callees:
 *     EQoSpCheckMinBwPolicyMixtureConflict
 *     EQoSpNotifyPolicyChanged
 */

NTSTATUS EQoSpIncrementPolicyEpoch()
{
  __int32 v0; // ecx

  v0 = 1;
  if ( EQoSPolicyEpoch != -1 )
  {
    v0 = EQoSPolicyEpoch + 1;
  }
  EQoSpNotifyPolicyChanged((unsigned int)_InterlockedExchange(&EQoSPolicyEpoch, v0));
  return EQoSpCheckMinBwPolicyMixtureConflict();
}
