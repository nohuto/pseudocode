/*
 * XREFs of SymCryptDivisorFromModulus
 * Callers:
 *     SymCryptEckeySetValue
 *     SymCryptRsaCoreDecCrt
 *     SymCryptRsakeyCalculatePrimesFromPrivateExponent
 * Callees:
 *     SymCryptFdefDivisorFromModulus
 */

__int64 __fastcall SymCryptDivisorFromModulus(__int64 a1)
{
  return SymCryptFdefDivisorFromModulus(a1);
}
