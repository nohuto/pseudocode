/*
 * XREFs of IopLiveDumpIsChunkInIOSpace
 * Callers:
 *     IopLiveDumpBufferDumpData
 *     IopLiveDumpShouldCheckChunkCRC
 * Callees:
 *     IopLiveDumpIsChunkInIOSpaceBuffer
 */

__int64 __fastcall IopLiveDumpIsChunkInIOSpace(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdx
  __int64 v3; // r11
  unsigned int v4; // r10d

  if ( (unsigned int)IopLiveDumpIsChunkInIOSpaceBuffer((unsigned __int64 *)(a1 + 160), a2)
    || (unsigned int)IopLiveDumpIsChunkInIOSpaceBuffer((unsigned __int64 *)(v3 + 120), v2) )
  {
    return 1;
  }
  return v4;
}
