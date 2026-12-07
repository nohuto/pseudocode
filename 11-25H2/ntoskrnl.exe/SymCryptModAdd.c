/*
 * XREFs of SymCryptModAdd
 * Callers:
 *     SymCryptEcDsaSignEx
 *     SymCryptEcurveInitialize
 *     SymCryptMontgomeryDoubleAndAdd
 *     SymCryptShortWeierstrassAddDiffNonZero
 *     SymCryptShortWeierstrassAddSideChannelUnsafe
 *     SymCryptShortWeierstrassDouble
 *     SymCryptShortWeierstrassDoubleSpecializedAm3
 *     SymCryptShortWeierstrassOnCurve
 *     SymCryptTwistedEdwardsAdd
 *     SymCryptTwistedEdwardsDouble
 *     SymCryptTwistedEdwardsOnCurve
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptModAdd(_DWORD *a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(_DWORD *, __int64))((char *)g_SymCryptModFns + (*a1 & 0x380)))(a1, a2);
}
