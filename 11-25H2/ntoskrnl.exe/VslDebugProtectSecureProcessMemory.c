/*
 * XREFs of VslDebugProtectSecureProcessMemory
 * Callers:
 *     MiProtectEnclavePages
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslDebugProtectSecureProcessMemory(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        unsigned int a5,
        _DWORD *a6)
{
  __int64 v10; // rcx
  __int64 result; // rax
  _BYTE v12[8]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v13; // [rsp+28h] [rbp-90h]
  __int64 v14; // [rsp+30h] [rbp-88h]
  __int64 v15; // [rsp+38h] [rbp-80h]
  __int64 v16; // [rsp+40h] [rbp-78h]
  __int64 v17; // [rsp+48h] [rbp-70h]

  memset_0(v12, 0, 0x68uLL);
  v13 = *(_QWORD *)(a1 + 368);
  v15 = *a3;
  LOBYTE(v10) = 2;
  v16 = *a4;
  v17 = a5;
  v14 = a2;
  result = VslpEnterIumSecureMode(v10, 40LL, 0LL, v12);
  if ( (int)result >= 0 )
  {
    *a3 = v15;
    *a4 = v16;
    *a6 = v17;
  }
  return result;
}
