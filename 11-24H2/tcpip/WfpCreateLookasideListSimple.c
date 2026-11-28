/*
 * XREFs of WfpCreateLookasideListSimple @ 0x140174378
 * Callers:
 *     IPSecInitAllModules @ 0x1402653C0 (IPSecInitAllModules.c)
 *     IPSecInitializeNsConnectionModule @ 0x1402691D0 (IPSecInitializeNsConnectionModule.c)
 *     IPSecInitializeTunnelModule @ 0x14026AA28 (IPSecInitializeTunnelModule.c)
 *     IPsecFwdStateInit @ 0x14026BE1C (IPsecFwdStateInit.c)
 *     IPSecInitalizeCNGAuthAlgorithms @ 0x14026CEBC (IPSecInitalizeCNGAuthAlgorithms.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x14026D598 (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeUpcallModule @ 0x14026EF04 (IPSecInitializeUpcallModule.c)
 *     IdpStateInit @ 0x1402828D4 (IdpStateInit.c)
 *     IdpQosInit @ 0x140283178 (IdpQosInit.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpCreateLookasideListSimple(struct _NPAGED_LOOKASIDE_LIST *a1, SIZE_T Size, ULONG Tag)
{
  ExInitializeNPagedLookasideList(a1, 0LL, 0LL, 0x200u, Size, Tag, 0);
}
