/*
 * XREFs of VslGetSecurePebAddress
 * Callers:
 *     NtQueryInformationProcess
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslGetSecurePebAddress(_KPROCESS *a1, _QWORD *a2)
{
  __int64 result; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-88h] BYREF
  unsigned __int64 SecureHandle; // [rsp+28h] [rbp-80h]
  __int64 v7; // [rsp+30h] [rbp-78h]

  memset_0(v5, 0, 0x68uLL);
  SecureHandle = a1->SecureState.SecureHandle;
  result = VslpEnterIumSecureMode(2u, 192, 0, (__int64)v5);
  if ( (int)result >= 0 )
  {
    *a2 = v7;
  }
  return result;
}
