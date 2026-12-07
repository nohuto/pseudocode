/*
 * XREFs of VslFlushEntireTb
 * Callers:
 *     HvlFlushTbAllPartitions
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 VslFlushEntireTb()
{
  _BYTE v1[112]; // [rsp+20h] [rbp-88h] BYREF

  memset_0(v1, 0, 0x68uLL);
  return VslpEnterIumSecureMode(3u, 0, 0, (__int64)v1);
}
