/*
 * XREFs of SymCryptMd5Result
 * Callers:
 *     HashpFinalizeHash
 * Callees:
 *     SymCryptHashCommonPaddingMd4Style
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptMd5Result(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax

  SymCryptHashCommonPaddingMd4Style((__int64)SymCryptMd5Algorithm_default, (unsigned int *)a1);
  *a2 = *(_OWORD *)(a1 + 96);
  SymCryptWipe(a1, 0x70uLL);
  result = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)a1 = 0;
  *(_OWORD *)(a1 + 96) = xmmword_1400204E8;
  return result;
}
