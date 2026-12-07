/*
 * XREFs of AstAddBloomFilter
 * Callers:
 *     IopXxxControlFile
 * Callees:
 *     AstGetHashedBitNumbers
 */

int __fastcall AstAddBloomFilter(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  unsigned int v3; // ecx
  _BYTE *v4; // rdx
  int result; // eax
  unsigned int v6; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+24h] [rbp-14h]
  __int64 v8; // [rsp+28h] [rbp-10h]

  LODWORD(v8) = 0;
  AstGetHashedBitNumbers(&v6, a2, a2, a3, 0LL, v8);
  *(_BYTE *)(qword_140F8D3C8 + ((unsigned __int64)v6 >> 3)) |= 1 << (v6 & 7);
  v3 = v8;
  *(_BYTE *)(qword_140F8D3C8 + ((unsigned __int64)v7 >> 3)) |= 1 << (v7 & 7);
  v4 = (_BYTE *)(qword_140F8D3C8 + ((unsigned __int64)v3 >> 3));
  result = (char)*v4 | (1 << (v3 & 7));
  *v4 = result;
  return result;
}
