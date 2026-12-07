/*
 * XREFs of SymCryptModExp
 * Callers:
 *     SymCryptRsaCoreDecCrt
 *     SymCryptRsaCoreEnc
 *     SymCryptRsakeyCalculatePrimesFromPrivateExponent
 * Callees:
 *     SymCryptModExpGeneric
 */

void *__fastcall SymCryptModExp(
        _DWORD *a1,
        const void *a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        unsigned int *a6,
        __int64 a7,
        __int64 a8)
{
  return SymCryptModExpGeneric(a1, a2, a3, a4, a5, a6, a7, a8);
}
