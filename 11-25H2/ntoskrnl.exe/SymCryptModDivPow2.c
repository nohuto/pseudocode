/*
 * XREFs of SymCryptModDivPow2
 * Callers:
 *     SymCryptEckeySetValue
 *     SymCryptEcurveInitialize
 * Callees:
 *     SymCryptFdefModDivPow2
 */

_UNKNOWN **__fastcall SymCryptModDivPow2(__int64 a1, _DWORD *a2, unsigned int a3, _DWORD *a4)
{
  return SymCryptFdefModDivPow2(a1, a2, a3, a4);
}
