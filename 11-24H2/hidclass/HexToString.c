/*
 * XREFs of HexToString @ 0x180016FDC
 * Callers:
 *     SubstituteBusNames @ 0x18003E50C (SubstituteBusNames.c)
 *     BuildCompatibleID @ 0x18003EBA8 (BuildCompatibleID.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HexToString(__int64 a1, unsigned __int16 a2, __int64 i)
{
  __int64 v3; // rax
  __int64 result; // rax

  for ( i = (unsigned __int16)i; --i >= 0; *(_WORD *)(a1 + 2 * i) = result )
  {
    v3 = a2 & 0xF;
    a2 >>= 4;
    result = a0123456789abcd[v3];
  }
  return result;
}
