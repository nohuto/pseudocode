/*
 * XREFs of VslFlushSecureAddressSpace
 * Callers:
 *     HvlFlushRangeListTb
 *     HvlpSlowFlushListTbEx
 *     KeFlushTb
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 VslFlushSecureAddressSpace()
{
  __int64 v0; // rcx
  _BYTE v2[8]; // [rsp+20h] [rbp-88h] BYREF
  unsigned __int64 SecureHandle; // [rsp+28h] [rbp-80h]

  memset_0(v2, 0, 0x68uLL);
  LOBYTE(v0) = 2;
  if ( KeGetCurrentIrql() > 2u )
  {
    return 255LL;
  }
  SecureHandle = KeGetCurrentThread()->ApcState.Process->SecureState.SecureHandle;
  return VslpEnterIumSecureMode(v0, 240LL, 0LL, v2);
}
