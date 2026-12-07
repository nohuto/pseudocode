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

__int64 __fastcall EfspAquirePFileStream(_DWORD *a1, _QWORD *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( *a1 < 0x5Au )
  {
    v2 = -1073739509;
    EfspTraceLogAssert((__int64)a1, 6, 0x1417u, 0xC000090B);
  }
  else
  {
    *a2 = a1 + 8;
  }
  return v2;
}
