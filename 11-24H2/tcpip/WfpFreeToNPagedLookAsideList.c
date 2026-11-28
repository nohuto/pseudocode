/*
 * XREFs of WfpFreeToNPagedLookAsideList @ 0x14010F424
 * Callers:
 *     WfpSysTimerPassiveCallback @ 0x1402629D0 (WfpSysTimerPassiveCallback.c)
 *     IPsecFreeFwdState @ 0x14026BD60 (IPsecFreeFwdState.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x14026F114 (IPSecUpcallNotifySaNegotiation.c)
 *     IPsecCleanupAuthContext @ 0x140273EA8 (IPsecCleanupAuthContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x14027441C (IPSecDestroyInboundPacketContext.c)
 *     IPSecClearNatShimContext @ 0x140274558 (IPSecClearNatShimContext.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x140277AB8 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x14027D888 (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x14027DC34 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecDerefNsConnEntry @ 0x14027E2CC (IPSecDerefNsConnEntry.c)
 *     IPSecServiceWorkItems @ 0x14027E3D0 (IPSecServiceWorkItems.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x14027EA90 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecProcessAsyncUpcallNotifyClearTextResponse @ 0x14027ED50 (IPSecProcessAsyncUpcallNotifyClearTextResponse.c)
 *     IdpDerefStateEntry @ 0x140282744 (IdpDerefStateEntry.c)
 *     IdpQosCreateFlow @ 0x140282B50 (IdpQosCreateFlow.c)
 *     IdpQosCreatePacerHandle @ 0x140282DF0 (IdpQosCreatePacerHandle.c)
 *     IdpQosDerefFlow @ 0x14028309C (IdpQosDerefFlow.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall WfpFreeToNPagedLookAsideList(struct _NPAGED_LOOKASIDE_LIST *a1, PVOID *a2)
{
  unsigned __int64 result; // rax

  ExFreeToNPagedLookasideList(a1, *a2);
  result = 0xBADBADFABADBADFAuLL;
  *a2 = (PVOID)0xBADBADFABADBADFALL;
  return result;
}
