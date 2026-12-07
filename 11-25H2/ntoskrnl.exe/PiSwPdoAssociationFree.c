/*
 * XREFs of PiSwPdoAssociationFree
 * Callers:
 *     PiSwFreePdoAssociationsList
 *     PiSwRemovePdoAssociation
 * Callees:
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 */

void __fastcall PiSwPdoAssociationFree(PVOID *P)
{
  ObfDereferenceObject(P[4]);
  ObfDereferenceObject(P[5]);
  ExFreePoolWithTag(P, 'WpnP');
}
