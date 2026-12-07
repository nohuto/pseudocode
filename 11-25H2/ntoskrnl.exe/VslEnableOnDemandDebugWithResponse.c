/*
 * XREFs of VslEnableOnDemandDebugWithResponse
 * Callers:
 *     PsIumEnableOnDemandDebugWithResponse
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslEnableOnDemandDebugWithResponse(__int64 a1, const void *a2, unsigned int a3)
{
  __int64 v3; // rbx
  __int64 result; // rax
  _BYTE v7[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v8; // [rsp+28h] [rbp-80h]
  __int64 v9; // [rsp+30h] [rbp-78h]
  _BYTE v10[88]; // [rsp+38h] [rbp-70h] BYREF

  v3 = a3;
  memset_0(v7, 0, 0x68uLL);
  result = 3221225506LL;
  if ( (unsigned int)v3 <= 0x50 )
  {
    v8 = *(_QWORD *)(a1 + 368);
    v9 = v3;
    memmove(v10, a2, (unsigned int)v3);
    return VslpEnterIumSecureMode(2u, 19, 0, (__int64)v7);
  }
  return result;
}
