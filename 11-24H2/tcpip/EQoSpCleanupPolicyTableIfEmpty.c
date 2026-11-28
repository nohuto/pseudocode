/*
 * XREFs of EQoSpCleanupPolicyTableIfEmpty @ 0x14016E5FC
 * Callers:
 *     EQoSpTrimUserPolicyList @ 0x140133548 (EQoSpTrimUserPolicyList.c)
 *     EQoSDeleteActiveStoreNetPolicy @ 0x14016D3D0 (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSpMergePolicyTableNetPolicies @ 0x14016EBC4 (EQoSpMergePolicyTableNetPolicies.c)
 * Callees:
 *     EQoSCleanupPolicyTable @ 0x140128B20 (EQoSCleanupPolicyTable.c)
 */

char __fastcall EQoSpCleanupPolicyTableIfEmpty(_QWORD *a1)
{
  if ( a1[7] || (_QWORD *)a1[5] != a1 + 5 )
    return 0;
  EQoSCleanupPolicyTable(a1);
  return 1;
}
