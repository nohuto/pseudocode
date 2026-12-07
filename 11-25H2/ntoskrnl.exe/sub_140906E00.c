/*
 * XREFs of sub_140906E00
 * Callers:
 *     sub_1409B3208
 *     WbCreateHeapExecutedBlock
 * Callees:
 *     RtlCompareMemory
 *     SddlpFree
 *     sub_140906FE8
 */

__int64 __fastcall sub_140906E00(UCHAR *Source1, unsigned int a2)
{
  int v3; // ebx
  int v5; // [rsp+30h] [rbp+8h] BYREF
  void *Source2; // [rsp+40h] [rbp+18h] BYREF

  Source2 = 0LL;
  v5 = 0;
  if ( !Source1 || a2 <= 0x20 )
  {
    goto LABEL_8;
  }
  v3 = sub_140906FE8(Source1 + 32, a2 - 32, (UCHAR **)&Source2, &v5);
  if ( v3 < 0 )
  {
    goto LABEL_7;
  }
  if ( v5 != 32 )
  {
LABEL_8:
    v3 = -1073741811;
    goto LABEL_7;
  }
  if ( RtlCompareMemory(Source1, Source2, 0x20uLL) != 32 )
  {
    v3 = -1073740760;
  }
LABEL_7:
  SddlpFree(Source2);
  return (unsigned int)v3;
}
