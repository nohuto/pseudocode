/*
 * XREFs of EfspGetHeaderType @ 0x14014DE30
 * Callers:
 *     EfsSetEfsStreamInfo @ 0x14012AA00 (EfsSetEfsStreamInfo.c)
 *     SetEfsData @ 0x14014CC44 (SetEfsData.c)
 *     EfspGetEfsStreamForWrite @ 0x14014D7CC (EfspGetEfsStreamForWrite.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 *     EfspCheckBarePFileHeader @ 0x14014F79C (EfspCheckBarePFileHeader.c)
 */

__int64 __fastcall EfspGetHeaderType(_DWORD *a1, int a2, _DWORD *a3, _BYTE *a4)
{
  int v7; // edi
  __int64 v8; // rcx
  int v10; // r8d

  *a3 = 0;
  *a4 = 0;
  v7 = EfspCheckBarePFileHeader(a1);
  if ( v7 < 0 )
    goto LABEL_6;
  v8 = (unsigned int)(a2 - 33);
  if ( (unsigned int)v8 > 0x3FFDF )
  {
    v10 = 5063;
    goto LABEL_10;
  }
  if ( a1[2] != 6 )
  {
    *a3 = 1;
    return (unsigned int)v7;
  }
  if ( *a1 < 0x5Au )
  {
    EfspTraceLogAssert(v8, 6, 5143, -1073739509);
    v7 = -1073739509;
    goto LABEL_6;
  }
  v7 = EfspCheckBarePFileHeader(a1 + 8);
  if ( v7 >= 0 )
  {
    v10 = 5092;
LABEL_10:
    v7 = -1073739509;
    EfspTraceLogAssert(v8, 6, v10, -1073739509);
  }
LABEL_6:
  *a3 = 0;
  return (unsigned int)v7;
}
