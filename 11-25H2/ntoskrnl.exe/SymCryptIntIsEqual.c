/*
 * XREFs of SymCryptIntIsEqual
 * Callers:
 *     SymCryptEcurveIsSame
 *     SymCryptRsaCoreDecCrt
 *     SymCryptRsakeyCalculatePrivateFields
 * Callees:
 *     SymCryptFdefIntIsEqual
 */

__int64 __fastcall SymCryptIntIsEqual(__int64 a1, __int64 a2)
{
  return SymCryptFdefIntIsEqual(a1, a2);
}
