/*
 * XREFs of InetAcquirePool @ 0x140145EA4
 * Callers:
 *     TcpStartSendModule @ 0x14014E0B0 (TcpStartSendModule.c)
 *     TcpStartDeliveryModule @ 0x140150510 (TcpStartDeliveryModule.c)
 *     TcpStartInputModule @ 0x140155D00 (TcpStartInputModule.c)
 *     UdpStartReceiveModule @ 0x140159020 (UdpStartReceiveModule.c)
 *     RawStartSendModule @ 0x140159DA0 (RawStartSendModule.c)
 *     RawStartReceiveModule @ 0x140159E80 (RawStartReceiveModule.c)
 * Callees:
 *     PplCreateLookasideList @ 0x140146088 (PplCreateLookasideList.c)
 */

__int64 __fastcall InetAcquirePool(unsigned __int16 a1, ULONG a2)
{
  unsigned int i; // r8d

  for ( i = 0; i < 3; ++i )
  {
    if ( a1 <= *((unsigned __int8 *)&CommonPools + 16 * i) )
      return *((_QWORD *)&CommonPools + 2 * i + 1);
  }
  return PplCreateLookasideList(0, 0, 0, a1, a2, 1024, a2);
}
