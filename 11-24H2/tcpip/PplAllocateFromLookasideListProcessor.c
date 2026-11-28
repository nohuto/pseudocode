/*
 * XREFs of PplAllocateFromLookasideListProcessor @ 0x1400288C0
 * Callers:
 *     TcpRequestReceive @ 0x1400A6608 (TcpRequestReceive.c)
 *     UdpCreateMessageIndication @ 0x1400B93D0 (UdpCreateMessageIndication.c)
 *     IppAllocatePathUnderLock @ 0x1400F1D78 (IppAllocatePathUnderLock.c)
 *     IppCreateForwardPath @ 0x140135788 (IppCreateForwardPath.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 */

PVOID __fastcall PplAllocateFromLookasideListProcessor(__int64 a1, int a2)
{
  __int64 v2; // rbx

  v2 = a1 + ((unsigned __int64)(unsigned int)(a2 + 1) << 7);
  if ( !*(_BYTE *)(v2 + 176) )
    PplpLazyInitializeLookasideList(a1, v2 + 64);
  return ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v2 + 64));
}
