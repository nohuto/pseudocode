/*
 * XREFs of EQoSPolicyFreeCookedUrl @ 0x14016D934
 * Callers:
 *     EQoSpCleanupUrlSection @ 0x14016E424 (EQoSpCleanupUrlSection.c)
 *     EQoSpCleanupUrlScratch @ 0x1402595DC (EQoSpCleanupUrlScratch.c)
 *     EQoSpProcessOnePolicy @ 0x14025B62C (EQoSpProcessOnePolicy.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSPolicyFreeCookedUrl(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0x72555145u);
    *(_OWORD *)(a1 + 8) = 0LL;
    *(_OWORD *)(a1 + 24) = 0LL;
  }
}
