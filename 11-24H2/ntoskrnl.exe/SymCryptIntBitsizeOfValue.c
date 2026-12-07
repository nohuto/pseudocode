/*
 * XREFs of SymCryptIntBitsizeOfValue
 * Callers:
 *     HashpVerifyPkcs1Signature
 *     SymCryptEcurveInitialize
 *     SymCryptFdefDecideModulusType
 *     SymCryptFdefIntToDivisor
 *     SymCryptRsaCoreDecCrt
 *     SymCryptRsaCoreEnc
 *     SymCryptRsakeyCalculatePrimesFromPrivateExponent
 *     SymCryptRsakeySetValueInternal
 * Callees:
 *     SymCryptFdefIntBitsizeOfValue
 */

__int64 __fastcall SymCryptIntBitsizeOfValue(__int64 a1)
{
  return SymCryptFdefIntBitsizeOfValue(a1);
}
