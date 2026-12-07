/*
 * XREFs of SymCryptModElementCreate
 * Callers:
 *     SymCryptCrtSolve
 *     SymCryptEcDsaSignEx
 *     SymCryptEcDsaVerify
 *     SymCryptEckeySetValue
 *     SymCryptEcpointCreateEx
 *     SymCryptEcpointGenericSetRandom
 *     SymCryptEcpointScalarMulFixedWindow
 *     SymCryptEcpointTransform
 *     SymCryptEcurveInitialize
 *     SymCryptFdefModInvGeneric
 *     SymCryptModExpSquareAndMultiply32
 *     SymCryptModExpWindowed
 *     SymCryptMontgomeryIsEqual
 *     SymCryptMontgomeryPointScalarMul
 *     SymCryptRsaCoreDecCrt
 *     SymCryptRsaCoreEnc
 *     SymCryptRsakeyCalculatePrimesFromPrivateExponent
 *     SymCryptRsakeyCreateAllObjects
 *     SymCryptShortWeierstrassAddDiffNonZero
 *     SymCryptShortWeierstrassAddSideChannelUnsafe
 *     SymCryptShortWeierstrassDouble
 *     SymCryptShortWeierstrassDoubleSpecializedAm3
 *     SymCryptShortWeierstrassIsEqual
 *     SymCryptShortWeierstrassNegate
 *     SymCryptShortWeierstrassOnCurve
 *     SymCryptTwistedEdwardsAdd
 *     SymCryptTwistedEdwardsDouble
 *     SymCryptTwistedEdwardsIsEqual
 *     SymCryptTwistedEdwardsNegate
 *     SymCryptTwistedEdwardsOnCurve
 * Callees:
 *     SymCryptFdefModElementCreate
 */

__int64 __fastcall SymCryptModElementCreate(__int64 a1, __int64 a2, __int64 a3)
{
  return SymCryptFdefModElementCreate(a1, a2, a3);
}
