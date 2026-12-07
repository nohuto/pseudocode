/*
 * XREFs of InetReleasePool
 * Callers:
 *     RawStartSendModule
 *     RawStopReceiveModule
 *     RawStopSendModule
 *     TcpStartDeliveryModule
 *     TcpStartSendModule
 *     TcpStopDeliveryModule
 *     TcpStopInputModule
 *     TcpStopSendModule
 *     UdpStopReceiveModule
 * Callees:
 *     PplDestroyLookasideList
 */

void __fastcall InetReleasePool(char *a1, ULONG a2)
{
  unsigned int i; // r8d

  for ( i = 0; i < 3; ++i )
  {
    if ( a1 == *((char **)&unk_140229DD8 + 2 * i) )
    {
      return;
    }
  }
  PplDestroyLookasideList(a1, a2);
}
