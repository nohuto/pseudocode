/*
 * XREFs of VslQueryVirtualMemory
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslQueryVirtualMemory(_KPROCESS *a1, __int64 a2, _OWORD *a3)
{
  __int64 result; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  _BYTE v9[8]; // [rsp+20h] [rbp-98h] BYREF
  unsigned __int64 SecureHandle; // [rsp+28h] [rbp-90h]
  __int128 v11; // [rsp+30h] [rbp-88h]
  __int128 v12; // [rsp+40h] [rbp-78h]
  __int128 v13; // [rsp+50h] [rbp-68h]

  memset_0(v9, 0, 0x68uLL);
  SecureHandle = a1->SecureState.SecureHandle;
  *(_QWORD *)&v11 = a2;
  result = VslpEnterIumSecureMode(2u, 42, 0, (__int64)v9);
  if ( (int)result >= 0 )
  {
    v7 = v12;
    *a3 = v11;
    v8 = v13;
    a3[1] = v7;
    a3[2] = v8;
  }
  return result;
}
