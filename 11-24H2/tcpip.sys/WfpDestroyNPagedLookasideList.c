/*
 * XREFs of WfpDestroyNPagedLookasideList
 * Callers:
 *     IdpQosShutdown
 *     IdpStateShutdown
 *     IPsecFwdStateShutdown
 *     IPSecShutDownCryptoService
 *     IPSecShutDownTunnelModule
 *     IPSecUnInitAllModules
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyNPagedLookasideList(_NPAGED_LOOKASIDE_LIST *a1)
{
  ExDeleteNPagedLookasideList(a1);
}
