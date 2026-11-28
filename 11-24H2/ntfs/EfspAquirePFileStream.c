/*
 * XREFs of EfspAquirePFileStream @ 0x140273D34
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x14003ED60 (EfspConstructNewPfileHeader.c)
 *     EfsSetEfsStreamInfo @ 0x14012AA00 (EfsSetEfsStreamInfo.c)
 *     SetEfsData @ 0x14014CD24 (SetEfsData.c)
 *     EfspGetEfsStreamForWrite @ 0x14014D8AC (EfspGetEfsStreamForWrite.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspAquirePFileStream(_DWORD *a1, _QWORD *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( *a1 < 0x5Au )
  {
    v2 = -1073739509;
    EfspTraceLogAssert((__int64)a1, 6, 5144, -1073739509);
  }
  else
  {
    *a2 = a1 + 8;
  }
  return v2;
}
