/*
 * XREFs of SymCryptModElementSetValueNegUint32
 * Callers:
 *     SymCryptEcurveInitialize
 *     SymCryptRsakeyCalculatePrimesFromPrivateExponent
 * Callees:
 *     SymCryptFdefModElementSetValueNegUint32
 */

__int64 __fastcall SymCryptModElementSetValueNegUint32(unsigned int a1, _DWORD *a2, _DWORD *a3, __int64 a4, __int64 a5)
{
  return SymCryptFdefModElementSetValueNegUint32(a1, a2, a3, a4, a5);
}
