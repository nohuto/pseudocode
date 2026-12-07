/*
 * XREFs of IppFindBestSourceAddressOnInterface
 * Callers:
 *     IppFindNextHopAndSource
 *     IppFindNextHopAtDpcHelper
 *     IppGetAllBestRouteParameters
 *     IppSendNeighborProbe
 *     Ipv4pProcessOptionsPostForwarding
 *     Ipv6pSendNeighborAdvertisement
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock
 *     RtlAcquireReadLock
 */

__int64 __fastcall IppFindBestSourceAddressOnInterface(__int64 a1, UCHAR *addr, __int64 a3, char a4)
{
  __int64 BestSourceAddressOnInterfaceUnderLock; // rax
  __int64 v9; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 376), &NewIrql);
  BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock(a1, addr, a3, a4);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
  v9 = BestSourceAddressOnInterfaceUnderLock;
  KeLowerIrql(NewIrql);
  return v9;
}
