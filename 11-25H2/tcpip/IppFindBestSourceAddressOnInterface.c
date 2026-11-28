/*
 * XREFs of IppFindBestSourceAddressOnInterface @ 0x1400D87F0
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x140025AF0 (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAndSource @ 0x140051D90 (IppFindNextHopAndSource.c)
 *     IppFindNextHopAtDpcHelper @ 0x1400521E0 (IppFindNextHopAtDpcHelper.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1400D7A00 (Ipv6pSendNeighborAdvertisement.c)
 *     IppSendNeighborProbe @ 0x1400D8DC0 (IppSendNeighborProbe.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1401910A8 (Ipv4pProcessOptionsPostForwarding.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x140053C50 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnInterface(__int64 a1, UCHAR *Buf1, __int64 a3, char a4)
{
  __int64 BestSourceAddressOnInterfaceUnderLock; // rax
  __int64 v9; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 376), &NewIrql);
  BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock(a1, Buf1, a3, a4);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
  v9 = BestSourceAddressOnInterfaceUnderLock;
  KeLowerIrql(NewIrql);
  return v9;
}
