/*
 * XREFs of EfspGetHeaderType
 * Callers:
 *     EfspGetEfsStreamForWrite
 *     EfsSetEfsStreamInfo
 *     SetEfsData
 * Callees:
 *     EfspCheckBarePFileHeader
 *     EfspTraceLogAssert
 */

__int64 __fastcall EfspGetHeaderType(_DWORD *a1, unsigned int a2, int *a3, _BYTE *a4)
{
  int v8; // edi
  int v9; // edx
  __int64 v10; // rcx
  unsigned int v12; // r8d
  int v13; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0;
  v13 = 0;
  *a4 = 0;
  v8 = EfspCheckBarePFileHeader((__int64)a1, a2, &v13);
  if ( v8 < 0 )
  {
    goto LABEL_7;
  }
  v9 = v13;
  if ( v13 )
  {
LABEL_10:
    *a3 = v9;
    return (unsigned int)v8;
  }
  v10 = a2 - 33;
  if ( (unsigned int)v10 > 0x3FFDF )
  {
    v12 = 5064;
    goto LABEL_14;
  }
  if ( a1[2] != 6 )
  {
    v9 = 1;
    goto LABEL_10;
  }
  if ( *a1 < 0x5Au )
  {
    EfspTraceLogAssert(v10, 6, 0x1418u, 0xC000090B);
    v8 = -1073739509;
    goto LABEL_7;
  }
  v8 = EfspCheckBarePFileHeader((__int64)(a1 + 8), a2 - 32, &v13);
  if ( v8 >= 0 )
  {
    v9 = v13;
    if ( v13 )
    {
      *a4 = 1;
      goto LABEL_10;
    }
    v12 = 5093;
LABEL_14:
    v8 = -1073739509;
    EfspTraceLogAssert(v10, 6, v12, 0xC000090B);
  }
LABEL_7:
  *a3 = 0;
  return (unsigned int)v8;
}
