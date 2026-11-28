/*
 * XREFs of EQoSpCleanupPolicyTableIfEmpty @ 0x14016E3EC
 * Callers:
 *     EQoSpTrimUserPolicyList @ 0x1401336D8 (EQoSpTrimUserPolicyList.c)
 *     EQoSDeleteActiveStoreNetPolicy @ 0x14016D1C0 (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSpMergePolicyTableNetPolicies @ 0x14016E9B4 (EQoSpMergePolicyTableNetPolicies.c)
 * Callees:
 *     EQoSCleanupPolicyTable @ 0x140128DC0 (EQoSCleanupPolicyTable.c)
 */

char __fastcall EQoSpCleanupPolicyTableIfEmpty(_QWORD *a1)
{
  if ( a1[7] || (_QWORD *)a1[5] != a1 + 5 )
    return 0;
  EQoSCleanupPolicyTable(a1);
  return 1;
}
