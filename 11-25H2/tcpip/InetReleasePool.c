/*
 * XREFs of InetReleasePool @ 0x14014609C
 * Callers:
 *     TcpStartSendModule @ 0x14014E240 (TcpStartSendModule.c)
 *     TcpStopSendModule @ 0x14014E360 (TcpStopSendModule.c)
 *     TcpStartDeliveryModule @ 0x1401502F0 (TcpStartDeliveryModule.c)
 *     TcpStopDeliveryModule @ 0x140150440 (TcpStopDeliveryModule.c)
 *     TcpStopInputModule @ 0x140155B50 (TcpStopInputModule.c)
 *     UdpStopReceiveModule @ 0x140158E60 (UdpStopReceiveModule.c)
 *     RawStartSendModule @ 0x140159B80 (RawStartSendModule.c)
 *     RawStopSendModule @ 0x140159C20 (RawStopSendModule.c)
 *     RawStopReceiveModule @ 0x140159CC0 (RawStopReceiveModule.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1401462A4 (PplDestroyLookasideList.c)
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
