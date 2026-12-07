/*
 * XREFs of VslUpdateFreezeTimeBias
 * Callers:
 *     PsThawMultiProcess
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslUpdateFreezeTimeBias(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  _BYTE v6[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v7; // [rsp+28h] [rbp-80h]
  __int64 v8; // [rsp+30h] [rbp-78h]

  memset_0(v6, 0, 0x68uLL);
  v7 = *(_QWORD *)(a1 + 368);
  v8 = a2;
  LOBYTE(v4) = 2;
  return VslpEnterIumSecureMode(v4, 67LL, 0LL, v6);
}
