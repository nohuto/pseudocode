/*
 * XREFs of ExRemoveLowBoxAtomReferences
 * Callers:
 *     SepDereferenceLowBoxNumberEntry
 * Callees:
 *     RtlDestroyLowBoxAtoms
 */

char __fastcall ExRemoveLowBoxAtomReferences(_DWORD *a1, int a2)
{
  return RtlDestroyLowBoxAtoms(a1, a2);
}
