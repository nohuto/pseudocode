/*
 * XREFs of IppFindBestSourceAddressOnInterface @ 0x1400DB8D0
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x140025AF0 (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAndSource @ 0x140051D10 (IppFindNextHopAndSource.c)
 *     IppFindNextHopAtDpcHelper @ 0x140052160 (IppFindNextHopAtDpcHelper.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1400DAAE0 (Ipv6pSendNeighborAdvertisement.c)
 *     IppSendNeighborProbe @ 0x1400DBEA0 (IppSendNeighborProbe.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1401912B8 (Ipv4pProcessOptionsPostForwarding.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x140053BD0 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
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
