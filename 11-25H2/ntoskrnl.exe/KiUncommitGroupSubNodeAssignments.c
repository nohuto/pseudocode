/*
 * XREFs of KiUncommitGroupSubNodeAssignments
 * Callers:
 *     KiAllocateProcessorNumber
 *     KiFreeProcessorNumber
 * Callees:
 *     <none>
 */

__int64 __fastcall KiUncommitGroupSubNodeAssignments(__int16 a1)
{
  unsigned __int16 i; // dx
  char v2; // al
  __int64 result; // rax

  for ( i = 0; i < (unsigned __int16)KiSubNodeCount; ++i )
  {
    v2 = *(_BYTE *)(KiSubNodeConfigBlock + 24LL * i + 5);
    if ( (v2 & 1) == 0 && *(_WORD *)(KiSubNodeConfigBlock + 24LL * i + 6) == a1 )
    {
      *(_BYTE *)(KiSubNodeConfigBlock + 24LL * i + 5) = v2 & 0xFD;
    }
  }
  result = 0xFFFFLL;
  --word_140E66A48;
  return result;
}
