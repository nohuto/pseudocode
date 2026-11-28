/*
 * XREFs of InetReleasePool @ 0x140145F0C
 * Callers:
 *     TcpStartSendModule @ 0x14014E0B0 (TcpStartSendModule.c)
 *     TcpStopSendModule @ 0x14014E1D0 (TcpStopSendModule.c)
 *     TcpStartDeliveryModule @ 0x140150510 (TcpStartDeliveryModule.c)
 *     TcpStopDeliveryModule @ 0x140150660 (TcpStopDeliveryModule.c)
 *     TcpStopInputModule @ 0x140155D70 (TcpStopInputModule.c)
 *     UdpStopReceiveModule @ 0x140159080 (UdpStopReceiveModule.c)
 *     RawStartSendModule @ 0x140159DA0 (RawStartSendModule.c)
 *     RawStopSendModule @ 0x140159E40 (RawStopSendModule.c)
 *     RawStopReceiveModule @ 0x140159EE0 (RawStopReceiveModule.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x140146114 (PplDestroyLookasideList.c)
 */

__int64 __fastcall InetReleasePool(void *a1, ULONG a2)
{
  unsigned int i; // r8d
  __int64 result; // rax

  for ( i = 0; i < 3; ++i )
  {
    result = 2LL * i;
    if ( a1 == *((void **)&unk_140229DD8 + 2 * i) )
      return result;
  }
  return PplDestroyLookasideList(a1, a2);
}
