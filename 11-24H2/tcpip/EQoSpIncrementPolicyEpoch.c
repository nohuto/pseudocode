/*
 * XREFs of EQoSpIncrementPolicyEpoch @ 0x14016E968
 * Callers:
 *     EQoSpMergePolicyTableList @ 0x140133D70 (EQoSpMergePolicyTableList.c)
 *     EQoSCreateActiveStoreNetPolicy @ 0x14016CD70 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSDeleteActiveStoreNetPolicy @ 0x14016D3D0 (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x14016E298 (EQoSUpdateActiveStoreNetPolicy.c)
 * Callees:
 *     EQoSpCheckMinBwPolicyMixtureConflict @ 0x14016E554 (EQoSpCheckMinBwPolicyMixtureConflict.c)
 *     EQoSpNotifyPolicyChanged @ 0x14016EDCC (EQoSpNotifyPolicyChanged.c)
 */

NTSTATUS EQoSpIncrementPolicyEpoch()
{
  __int32 v0; // ecx

  v0 = 1;
  if ( EQoSPolicyEpoch != -1 )
    v0 = EQoSPolicyEpoch + 1;
  EQoSpNotifyPolicyChanged((unsigned int)_InterlockedExchange(&EQoSPolicyEpoch, v0));
  return EQoSpCheckMinBwPolicyMixtureConflict();
}
