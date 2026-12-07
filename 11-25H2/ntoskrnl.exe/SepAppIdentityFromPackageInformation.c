/*
 * XREFs of SepAppIdentityFromPackageInformation
 * Callers:
 *     SeSetTokenTamperProtection
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlQueryPackageClaimsEx
 *     SepAppIdentityFromHash
 *     SepAppSuiteFromHash
 *     SymCryptSha256Append
 *     SymCryptSha256Init
 *     SymCryptSha256Result
 */

__int64 __fastcall SepAppIdentityFromPackageInformation(__int64 a1, PVOID *a2, _QWORD *a3)
{
  unsigned int v6; // edi
  int v7; // eax
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // ebx
  size_t v12; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  size_t v14; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v15; // [rsp+68h] [rbp-98h] BYREF
  __int64 v16; // [rsp+70h] [rbp-90h] BYREF
  __m128i v17[8]; // [rsp+80h] [rbp-80h] BYREF
  int v18[8]; // [rsp+100h] [rbp+0h] BYREF
  __m128i v19[9]; // [rsp+120h] [rbp+20h] BYREF
  __m128i v20[9]; // [rsp+1B0h] [rbp+B0h] BYREF

  memset_0(v20, 0, 0x84uLL);
  v14 = 132LL;
  v17[0].m128i_i32[1] = 0;
  memset_0(v17, 0, 0x7CuLL);
  v6 = 0;
  P = 0LL;
  v15 = 0LL;
  memset_0(v19, 0, 0x82uLL);
  *a2 = 0LL;
  v12 = 130LL;
  v16 = 0LL;
  *a3 = 0LL;
  v7 = RtlQueryPackageClaimsEx(a1, 0LL, 0LL, (wchar_t *)v20, &v14, (wchar_t *)v19, &v12, 0LL, 0LL, &v16);
  if ( v7 >= 0 )
  {
    SymCryptSha256Init((__int64)v17);
    SymCryptSha256Append(v17, v19, v12);
    SymCryptSha256Append(v17, v20, v14);
    SymCryptSha256Result(v17, v18);
    result = SepAppIdentityFromHash(v18, v9, 1, &P);
    if ( (int)result >= 0 )
    {
      SymCryptSha256Init((__int64)v17);
      SymCryptSha256Append(v17, v19, v12);
      SymCryptSha256Result(v17, v18);
      v11 = SepAppSuiteFromHash(v18, v10, &v15);
      if ( v11 >= 0 )
      {
        *a2 = P;
        *a3 = v15;
      }
      else
      {
        ExFreePoolWithTag(P, 0);
      }
      return (unsigned int)v11;
    }
  }
  else
  {
    if ( v7 != -1073741275 )
    {
      return (unsigned int)v7;
    }
    return v6;
  }
  return result;
}
