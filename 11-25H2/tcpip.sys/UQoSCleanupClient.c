/*
 * XREFs of UQoSCleanupClient
 * Callers:
 *     <none>
 * Callees:
 *     EQoSDereferencePolicyOwner
 *     UQoSDeleteAllPolicies
 */

void __fastcall UQoSCleanupClient(_QWORD *P)
{
  UQoSDeleteAllPolicies((__int64)P);
  EQoSDereferencePolicyOwner(P[7]);
  ExFreePoolWithTag(P, 'nUQE');
}
