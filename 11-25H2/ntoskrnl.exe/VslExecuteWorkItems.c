/*
 * XREFs of VslExecuteWorkItems
 * Callers:
 *     PspIumWorker
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 VslExecuteWorkItems()
{
  _BYTE v1[112]; // [rsp+20h] [rbp-88h] BYREF

  memset_0(v1, 0, 0x68uLL);
  return VslpEnterIumSecureMode(2u, 210, 0, (__int64)v1);
}
