/*
 * XREFs of WfpDestroyNPagedLookasideList @ 0x1401743B0
 * Callers:
 *     IPSecUnInitAllModules @ 0x1402655F8 (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x14026B38C (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x14026C1F8 (IPsecFwdStateShutdown.c)
 *     IPSecShutDownCryptoService @ 0x14026D310 (IPSecShutDownCryptoService.c)
 *     IdpStateShutdown @ 0x140282950 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1402833FC (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyNPagedLookasideList(struct _NPAGED_LOOKASIDE_LIST *a1)
{
  ExDeleteNPagedLookasideList(a1);
}
