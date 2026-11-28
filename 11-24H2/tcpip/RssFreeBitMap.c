/*
 * XREFs of RssFreeBitMap @ 0x140174248
 * Callers:
 *     RtlFreeCookedUrlComponents @ 0x1401741CC (RtlFreeCookedUrlComponents.c)
 *     EQoSpPolicyParseUrl @ 0x14025AE94 (EQoSpPolicyParseUrl.c)
 *     RssCleanupAdapter @ 0x14025E180 (RssCleanupAdapter.c)
 *     RssStopDistribution @ 0x14025F0B0 (RssStopDistribution.c)
 * Callees:
 *     <none>
 */

void __fastcall RssFreeBitMap(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 8);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *(_OWORD *)a1 = 0LL;
  }
}
