/*
 * XREFs of KiCommitGroupSubNodeAssignments
 * Callers:
 *     KiAllocateProcessorNumber
 *     Phase1InitializationDiscard
 * Callees:
 *     <none>
 */

void __fastcall KiCommitGroupSubNodeAssignments(__int16 a1)
{
  __int16 v1; // dx
  unsigned __int16 v2; // r8
  unsigned __int16 v3; // r9
  __int16 v4; // ax
  char v5; // al

  v1 = word_140E66A48;
  v2 = 0;
  if ( a1 != word_140E66A48 )
  {
    v3 = 0;
    if ( !(_WORD)KiSubNodeCount )
    {
      goto LABEL_15;
    }
    do
    {
      if ( (*(_BYTE *)(KiSubNodeConfigBlock + 24LL * v3 + 5) & 1) != 0 )
      {
        v4 = *(_WORD *)(KiSubNodeConfigBlock + 24LL * v3 + 6);
        if ( v4 == a1 )
        {
          *(_WORD *)(KiSubNodeConfigBlock + 24LL * v3 + 6) = v1;
        }
        else if ( v4 == v1 )
        {
          *(_WORD *)(KiSubNodeConfigBlock + 24LL * v3 + 6) = a1;
        }
      }
      ++v3;
    }
    while ( v3 < (unsigned __int16)KiSubNodeCount );
  }
  while ( v2 < (unsigned __int16)KiSubNodeCount )
  {
    v5 = *(_BYTE *)(KiSubNodeConfigBlock + 24LL * v2 + 5);
    if ( (v5 & 1) != 0 && *(_WORD *)(KiSubNodeConfigBlock + 24LL * v2 + 6) == v1 )
    {
      *(_BYTE *)(KiSubNodeConfigBlock + 24LL * v2 + 5) = v5 | 2;
    }
    ++v2;
  }
LABEL_15:
  word_140E66A48 = v1 + 1;
}
