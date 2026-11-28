/*
 * XREFs of IPsecComparePeerTokens @ 0x14027A79C
 * Callers:
 *     IPsecCompareTokens @ 0x14027A6A8 (IPsecCompareTokens.c)
 * Callees:
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 *     IPsecComparePeerImpTokens @ 0x140266FF8 (IPsecComparePeerImpTokens.c)
 */

__int64 __fastcall IPsecComparePeerTokens(char a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rax
  unsigned int v9; // ebx

  v4 = *(unsigned int *)(a3 + 8);
  v9 = 1;
  if ( *(_DWORD *)(a2 + 8) != (_DWORD)v4 || memcmp(*(const void **)(a2 + 16), *(const void **)(a3 + 16), 24 * v4) )
    return (unsigned int)IPsecComparePeerImpTokens(a1, a2, a3, a4);
  return v9;
}
