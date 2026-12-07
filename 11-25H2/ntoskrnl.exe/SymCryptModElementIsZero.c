/*
 * XREFs of SymCryptModElementIsZero
 * Callers:
 *     SymCryptEcDsaSignEx
 *     SymCryptEcDsaVerify
 *     SymCryptEcpointTransform
 *     SymCryptMontgomeryIsZero
 *     SymCryptShortWeierstrassAdd
 *     SymCryptShortWeierstrassAddSideChannelUnsafe
 *     SymCryptShortWeierstrassIsZero
 *     SymCryptTwistedEdwardsIsZero
 * Callees:
 *     SymCryptFdefModElementIsZero
 */

__int64 __fastcall SymCryptModElementIsZero(__int64 a1, _DWORD *a2)
{
  return SymCryptFdefModElementIsZero(a1, a2);
}
