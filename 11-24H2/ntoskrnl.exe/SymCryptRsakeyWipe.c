/*
 * XREFs of SymCryptRsakeyWipe
 * Callers:
 *     HashpVerifyPkcs1Signature
 * Callees:
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptRsakeyWipe(__int64 a1)
{
  return SymCryptWipe(a1, *(unsigned int *)(a1 + 4));
}
