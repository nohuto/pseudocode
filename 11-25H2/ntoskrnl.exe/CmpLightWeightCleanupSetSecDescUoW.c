/*
 * XREFs of CmpLightWeightCleanupSetSecDescUoW
 * Callers:
 *     CmpCleanupLightWeightUoWData
 *     CmpLightWeightCommitSetSecDescUoW
 *     CmpLightWeightPrepareSetSecDescUoW
 * Callees:
 *     CmpDereferenceSecurityNode
 *     ExFreePoolWithTag
 */

void __fastcall CmpLightWeightCleanupSetSecDescUoW(_QWORD *P)
{
  if ( *(_DWORD *)P != -1 )
  {
    CmpDereferenceSecurityNode(P[1], *(_DWORD *)P);
  }
  ExFreePoolWithTag(P, 'wUMC');
}
