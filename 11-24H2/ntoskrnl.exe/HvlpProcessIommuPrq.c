/*
 * XREFs of HvlpProcessIommuPrq
 * Callers:
 *     <none>
 * Callees:
 *     HvcallFastExtended
 */

__int64 __fastcall HvlpProcessIommuPrq(_DWORD *a1)
{
  __int64 result; // rax
  __int64 v3[3]; // [rsp+30h] [rbp-18h] BYREF

  LODWORD(v3[0]) = *a1;
  result = HvcallFastExtended(65731LL, v3, 8u, 0LL, 0);
  a1[1] = 1;
  return result;
}
