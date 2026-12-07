/*
 * XREFs of SymCryptIntDivMod
 * Callers:
 *     SymCryptEckeySetValue
 *     SymCryptIntExtendedGcd
 *     SymCryptRsaCoreDecCrt
 *     SymCryptRsakeyCalculatePrimesFromPrivateExponent
 *     SymCryptRsakeyCalculatePrivateFields
 * Callees:
 *     SymCryptFdefIntDivMod
 */

void __fastcall SymCryptIntDivMod(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4, _DWORD *a5, __int64 a6)
{
  SymCryptFdefIntDivMod(a1, a2, a3, a4, a5, a6);
}
