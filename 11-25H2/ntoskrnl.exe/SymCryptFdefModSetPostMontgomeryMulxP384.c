/*
 * XREFs of SymCryptFdefModSetPostMontgomeryMulxP384
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptFdefModMulMontgomeryMulxP384Asm
 */

unsigned __int64 __fastcall SymCryptFdefModSetPostMontgomeryMulxP384(__int64 a1, unsigned __int64 *a2)
{
  return SymCryptFdefModMulMontgomeryMulxP384Asm(a1, *(unsigned __int64 **)(a1 + 40), a2, a2);
}
