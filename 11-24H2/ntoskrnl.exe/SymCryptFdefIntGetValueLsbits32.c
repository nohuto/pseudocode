/*
 * XREFs of SymCryptFdefIntGetValueLsbits32
 * Callers:
 *     SymCryptEckeySetValue
 *     SymCryptIntGetValueLsbits32
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptFdefIntGetValueLsbits32(__int64 a1)
{
  return *(unsigned int *)(a1 + 32);
}
