/*
 * XREFs of WfpAleFreeCredentialInformation @ 0x14016AFC0
 * Callers:
 *     WfpAleInsertCredentialInformation @ 0x14013A7D0 (WfpAleInsertCredentialInformation.c)
 *     WfpAleReleaseCredentialInformation @ 0x14016B078 (WfpAleReleaseCredentialInformation.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 */

void __fastcall WfpAleFreeCredentialInformation(void **a1)
{
  void **v2; // rcx

  v2 = a1 + 2;
  if ( *v2 )
    WfpPoolFree(v2);
  if ( a1[4] )
    WfpPoolFree(a1 + 4);
  if ( a1[6] )
    WfpPoolFree(a1 + 6);
  PplFreeToLookasideList((__int64)credentialInformationPPLookasideList, a1);
}
