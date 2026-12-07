/*
 * XREFs of SymCryptModElementSetValueUint32
 * Callers:
 *     SymCryptEcpointTransform
 *     SymCryptEcurveInitialize
 *     SymCryptModExpSquareAndMultiply32
 *     SymCryptModExpWindowed
 *     SymCryptMontgomeryPointScalarMul
 *     SymCryptRsakeyCalculatePrimesFromPrivateExponent
 *     SymCryptShortWeierstrassSetZero
 *     SymCryptTwistedEdwardsSetZero
 * Callees:
 *     SymCryptFdefModElementSetValueUint32Generic
 */

__int64 __fastcall SymCryptModElementSetValueUint32(
        unsigned int a1,
        _DWORD *a2,
        unsigned int *a3,
        __int64 a4,
        __int64 a5)
{
  SymCryptFdefModElementSetValueUint32Generic(a1, a2, a3, a4, a5);
  return (*(__int64 (__fastcall **)(_DWORD *, unsigned int *, __int64, __int64))((char *)off_1400067E0 + (*a2 & 0x380)))(
           a2,
           a3,
           a4,
           a5);
}
