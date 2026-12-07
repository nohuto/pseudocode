/*
 * XREFs of EQoSpCleanupUrlScratch
 * Callers:
 *     EQoSpCleanupScratchTable
 *     EQoSpPolicyAddUrlPolicyToScratchTable
 * Callees:
 *     EQoSDissociateQoSProfile
 *     EQoSPolicyFreeCookedUrl
 */

void __fastcall EQoSpCleanupUrlScratch(_QWORD *P)
{
  void *v2; // rcx
  _QWORD *v3; // rcx

  v2 = (void *)P[3];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'sPQE');
  }
  v3 = (_QWORD *)P[13];
  if ( v3 )
  {
    EQoSDissociateQoSProfile(v3);
  }
  EQoSPolicyFreeCookedUrl((__int64)(P + 4));
  ExFreePoolWithTag(P, 'sPQE');
}
