/*
 * XREFs of IpPowerSourceChangeHandler @ 0x14011FD24
 * Callers:
 *     TcpipPowerSettingCallback @ 0x140137350 (TcpipPowerSettingCallback.c)
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing @ 0x14010B404 (IppDeferNetworkStateUpdateProcessing.c)
 *     IppScheduleWolUpdateOnPowerSourceChangeForProtocol @ 0x14011FD78 (IppScheduleWolUpdateOnPowerSourceChangeForProtocol.c)
 */

__int64 __fastcall IpPowerSourceChangeHandler(unsigned int a1)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  if ( !a1 )
  {
    v3 = 0LL;
    IppDeferNetworkStateUpdateProcessing(&v3, -1, 0LL, 3);
  }
  IppScheduleWolUpdateOnPowerSourceChangeForProtocol(&Ipv4Global, a1);
  return IppScheduleWolUpdateOnPowerSourceChangeForProtocol(&Ipv6Global, a1);
}
