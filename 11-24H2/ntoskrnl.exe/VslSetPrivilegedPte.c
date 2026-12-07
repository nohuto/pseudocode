/*
 * XREFs of VslSetPrivilegedPte
 * Callers:
 *     KeSetPagePrivilege
 *     MiAllocateWsle
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslSetPrivilegedPte(__int64 a1, __int64 a2, __int128 *a3, int a4)
{
  __int128 v8; // xmm0
  __int64 v9; // rcx
  _BYTE v11[8]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v12; // [rsp+28h] [rbp-A0h]
  __int64 v13; // [rsp+30h] [rbp-98h]
  __int128 v14; // [rsp+38h] [rbp-90h]
  int v15; // [rsp+48h] [rbp-80h]

  memset_0(v11, 0, 0x68uLL);
  v8 = *a3;
  v12 = a1;
  v13 = a2;
  v15 = a4;
  LOBYTE(v9) = 2;
  v14 = v8;
  return VslpEnterIumSecureMode(v9, 247LL, 0LL, v11);
}
