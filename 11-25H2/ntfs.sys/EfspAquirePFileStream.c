/*
 * XREFs of EfspAquirePFileStream
 * Callers:
 *     EfspConstructNewPfileHeader
 *     EfspGetEfsStreamForWrite
 *     EfsSetEfsStreamInfo
 *     SetEfsData
 * Callees:
 *     EfspTraceLogAssert
 */

__int64 __fastcall EfspAquirePFileStream(UUID *a1, _QWORD *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a1->Data1 < 0x5A )
  {
    v2 = -1073739509;
    EfspTraceLogAssert((__int64)a1, 6, 0x1417u, 0xC000090B);
  }
  else
  {
    *a2 = a1 + 2;
  }
  return v2;
}
