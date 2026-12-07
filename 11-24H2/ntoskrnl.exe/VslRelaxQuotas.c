/*
 * XREFs of VslRelaxQuotas
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     __security_check_cookie
 *     HvlQueryVsmConnection
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 VslRelaxQuotas()
{
  char v0; // cl
  _BYTE v2[112]; // [rsp+20h] [rbp-88h] BYREF

  memset_0(v2, 0, 0x68uLL);
  if ( !HvlQueryVsmConnection(0LL) )
  {
    return 3224698910LL;
  }
  if ( (_BYTE)KdDebuggerEnabled == v0 )
  {
    return 3221226324LL;
  }
  return VslpEnterIumSecureMode(2u, 56, 0, (__int64)v2);
}
