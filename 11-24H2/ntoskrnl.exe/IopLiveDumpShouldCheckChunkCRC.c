/*
 * XREFs of IopLiveDumpShouldCheckChunkCRC
 * Callers:
 *     IopLiveDumpBufferDumpData
 *     IopLiveDumpGetCapturePages
 *     IopLiveDumpWriteDumpFile
 * Callees:
 *     IopLiveDumpIsChunkInIOSpace
 */

bool __fastcall IopLiveDumpShouldCheckChunkCRC(__int64 a1, unsigned __int64 a2)
{
  char v2; // bl

  v2 = 0;
  if ( *(_QWORD *)(a1 + 200) )
  {
    return (unsigned int)IopLiveDumpIsChunkInIOSpace(a1, a2) != 0;
  }
  return v2;
}
