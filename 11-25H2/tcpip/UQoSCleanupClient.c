/*
 * XREFs of UQoSCleanupClient @ 0x140170370
 * Callers:
 *     <none>
 * Callees:
 *     EQoSDereferencePolicyOwner @ 0x140133468 (EQoSDereferencePolicyOwner.c)
 *     UQoSDeleteAllPolicies @ 0x140170610 (UQoSDeleteAllPolicies.c)
 */

void __fastcall UQoSCleanupClient(volatile signed __int32 **P)
{
  UQoSDeleteAllPolicies();
  EQoSDereferencePolicyOwner(P[7]);
  ExFreePoolWithTag(P, 0x6E555145u);
}
