/*
 * XREFs of SymCryptRsakeySetValue
 * Callers:
 *     HashpVerifyPkcs1Signature
 *     SymCryptRsaSelftest
 * Callees:
 *     SymCryptRsakeySetValueInternal
 */

__int64 __fastcall SymCryptRsakeySetValue(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _QWORD *a5,
        _QWORD *a6,
        int a7,
        int a8,
        int a9,
        __int64 a10)
{
  return SymCryptRsakeySetValueInternal(a1, a2, a3, a4, 0LL, 0LL, a5, a6, a7, a8, a9, a10);
}
