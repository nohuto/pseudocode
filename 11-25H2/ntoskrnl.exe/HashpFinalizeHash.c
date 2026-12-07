/*
 * XREFs of HashpFinalizeHash
 * Callers:
 *     HashpHashMemory
 * Callees:
 *     SymCryptMd5Result
 *     SymCryptSha1Result
 *     SymCryptSha256Result
 *     SymCryptSha384Result
 *     SymCryptSha512Result
 */

__int64 __fastcall HashpFinalizeHash(const __m128i *a1, _OWORD *a2)
{
  __int64 result; // rax

  switch ( a1->m128i_i32[0] )
  {
    case 0x8003:
      return SymCryptMd5Result((__int64)a1[1].m128i_i64, a2);
    case 0x8004:
      return SymCryptSha1Result((unsigned int *)&a1[1], a2);
    case 0x800C:
      return SymCryptSha256Result(a1 + 1, a2);
    case 0x800D:
      return SymCryptSha384Result((unsigned int *)&a1[1], a2);
    case 0x800E:
      return SymCryptSha512Result((unsigned int *)&a1[1], a2);
  }
  return result;
}
