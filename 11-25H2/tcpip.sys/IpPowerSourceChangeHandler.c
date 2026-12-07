/*
 * XREFs of IpPowerSourceChangeHandler
 * Callers:
 *     TcpipPowerSettingCallback
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing
 *     IppScheduleWolUpdateOnPowerSourceChangeForProtocol
 */

_QWORD *__fastcall IpPowerSourceChangeHandler(int a1)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  if ( !a1 )
  {
    v3 = 0LL;
    IppDeferNetworkStateUpdateProcessing(&v3, -1, 0LL, 3, 0LL);
  }
  IppScheduleWolUpdateOnPowerSourceChangeForProtocol((__int64)&Ipv4Global, a1);
  return IppScheduleWolUpdateOnPowerSourceChangeForProtocol((__int64)&Ipv6Global, a1);
}
