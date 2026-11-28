/*
 * XREFs of FlpFreeServiceChainNode @ 0x1401A1DC0
 * Callers:
 *     FlFlsProviderAttachToInterface @ 0x1401A0630 (FlFlsProviderAttachToInterface.c)
 *     FlpRemoveFlsClientFromServiceChain @ 0x1401A2568 (FlpRemoveFlsClientFromServiceChain.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpFreeServiceChainNode(_QWORD *P)
{
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(P[2] + 64LL), 1u);
  ExFreePoolWithTag(P, 0x70534C46u);
}
