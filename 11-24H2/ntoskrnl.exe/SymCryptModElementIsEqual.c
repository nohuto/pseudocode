/*
 * XREFs of SymCryptModElementIsEqual
 * Callers:
 *     SymCryptEcDsaVerify
 *     SymCryptEcurveInitialize
 *     SymCryptEcurveIsSame
 *     SymCryptMontgomeryIsEqual
 *     SymCryptRsakeyCalculatePrimesFromPrivateExponent
 *     SymCryptShortWeierstrassIsEqual
 *     SymCryptShortWeierstrassOnCurve
 *     SymCryptTwistedEdwardsIsEqual
 *     SymCryptTwistedEdwardsIsZero
 *     SymCryptTwistedEdwardsOnCurve
 * Callees:
 *     SymCryptFdefModElementIsEqual
 */

__int64 __fastcall SymCryptModElementIsEqual(__int64 a1, __int64 a2, _DWORD *a3)
{
  return SymCryptFdefModElementIsEqual(a1, a2, a3);
}
