/*
 * XREFs of SymCryptSha384Result
 * Callers:
 *     HashpFinalizeHash
 * Callees:
 *     __security_check_cookie
 *     SymCryptSha384Init
 *     SymCryptSha512Result
 */

__int64 __fastcall SymCryptSha384Result(unsigned int *a1, _OWORD *a2)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  _OWORD v7[3]; // [rsp+20h] [rbp-50h] BYREF

  SymCryptSha512Result(a1, v7);
  v4 = v7[1];
  *a2 = v7[0];
  v5 = v7[2];
  a2[1] = v4;
  a2[2] = v5;
  SymCryptSha384Init((__int64)a1);
  return 0LL;
}
