/*
 * XREFs of FlpNdisReturnNetBufferListsWrapper @ 0x1400C213C
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x140039EC0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x14003AC2C (FlpReceiveNonPreValidatedNetBufferListChain.c)
 * Callees:
 *     RSCLIBUncoalesceNBLChainAndReturnUncoalescedCount @ 0x1400C2470 (RSCLIBUncoalesceNBLChainAndReturnUncoalescedCount.c)
 */

void __fastcall FlpNdisReturnNetBufferListsWrapper(__int64 a1, struct _NET_BUFFER_LIST *a2, ULONG a3, unsigned int a4)
{
  if ( *(_BYTE *)(a1 + 92) )
    a4 = RSCLIBUncoalesceNBLChainAndReturnUncoalescedCount(a2);
  _InterlockedAdd64(
    (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
  + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
  + 10,
    a4);
  NdisReturnNetBufferLists(*(NDIS_HANDLE *)(a1 + 1200), a2, a3);
}
