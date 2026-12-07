/*
 * XREFs of SymCryptFdefModulusInitMontgomery
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptFdefModulusInitMontgomeryInternal
 */

__int64 __fastcall SymCryptFdefModulusInitMontgomery(__int64 a1, _DWORD *a2, __int64 a3)
{
  return SymCryptFdefModulusInitMontgomeryInternal(a1, 16 * *(_DWORD *)(a1 + 4), a2, a3);
}
