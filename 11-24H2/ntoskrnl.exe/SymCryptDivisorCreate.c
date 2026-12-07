/*
 * XREFs of SymCryptDivisorCreate
 * Callers:
 *     SymCryptIntExtendedGcd
 *     SymCryptRsakeySetValueInternal
 * Callees:
 *     SymCryptFdefDivisorCreate
 */

_DWORD *__fastcall SymCryptDivisorCreate(_DWORD *a1, unsigned __int64 a2, int a3)
{
  return SymCryptFdefDivisorCreate(a1, a2, a3);
}
