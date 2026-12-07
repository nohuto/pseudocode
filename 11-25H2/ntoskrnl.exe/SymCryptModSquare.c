/*
 * XREFs of SymCryptModSquare
 * Callers:
 *     SymCryptModExpSquareAndMultiply32
 *     SymCryptModExpWindowed
 *     SymCryptMontgomeryDoubleAndAdd
 *     SymCryptRsakeyCalculatePrimesFromPrivateExponent
 *     SymCryptShortWeierstrassAddDiffNonZero
 *     SymCryptShortWeierstrassAddSideChannelUnsafe
 *     SymCryptShortWeierstrassDouble
 *     SymCryptShortWeierstrassDoubleSpecializedAm3
 *     SymCryptShortWeierstrassIsEqual
 *     SymCryptShortWeierstrassOnCurve
 *     SymCryptTwistedEdwardsDouble
 *     SymCryptTwistedEdwardsOnCurve
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptModSquare(_DWORD *a1)
{
  return (*(__int64 (__fastcall **)(_DWORD *))((char *)&off_1400067D0 + (*a1 & 0x380)))(a1);
}
