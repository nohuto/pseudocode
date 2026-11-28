/*
 * XREFs of IPsecIsTSIPRangeOnly @ 0x14018BBA0
 * Callers:
 *     IPsecIsTSPolicyIPRangeOnly @ 0x14018BBCC (IPsecIsTSPolicyIPRangeOnly.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecIsTSIPRangeOnly(__int64 a1)
{
  __int64 result; // rax

  result = 1LL;
  if ( *(_BYTE *)a1 || *(_WORD *)(a1 + 2) || *(_WORD *)(a1 + 4) != 0xFFFF )
    return 0LL;
  return result;
}
