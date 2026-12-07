/*
 * XREFs of SymCryptSha256
 * Callers:
 *     KeComputeSha256
 *     RtlDeriveCapabilitySidsFromName
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SymCryptSha256Append
 *     SymCryptSha256Init
 *     SymCryptSha256Result
 */

__int64 __fastcall SymCryptSha256(const __m128i *a1, unsigned __int64 a2, _QWORD *a3)
{
  __m128i v7[8]; // [rsp+20h] [rbp-A8h] BYREF

  v7[0].m128i_i32[1] = 0;
  memset_0(v7, 0, 0x7CuLL);
  SymCryptSha256Init((__int64)v7);
  SymCryptSha256Append(v7, a1, a2);
  return SymCryptSha256Result(v7, a3);
}
