/*
 * XREFs of FlpFreeServiceChainNode
 * Callers:
 *     FlFlsProviderAttachToInterface
 *     FlpRemoveFlsClientFromServiceChain
 * Callees:
 *     <none>
 */

void __fastcall FlpFreeServiceChainNode(_QWORD *P)
{
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(P[2] + 64LL), 1u);
  ExFreePoolWithTag(P, 'pSLF');
}
