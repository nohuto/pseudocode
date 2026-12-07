/*
 * XREFs of VslIsEncryptionKeyAvailable
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

bool VslIsEncryptionKeyAvailable()
{
  _BYTE v1[16]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v2; // [rsp+30h] [rbp-78h]

  memset_0(v1, 0, 0x68uLL);
  return (int)VslpEnterIumSecureMode(2u, 36, 0, (__int64)v1) >= 0 && v2 != 0;
}
