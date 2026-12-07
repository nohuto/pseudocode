/*
 * XREFs of KiFinalizeGroupAssignment
 * Callers:
 *     KiPerformGroupConfiguration
 * Callees:
 *     <none>
 */

void KiFinalizeGroupAssignment()
{
  unsigned __int16 v0; // dx
  unsigned __int16 i; // r8
  __int64 v2; // r9
  __int16 v3; // r11
  __int16 v4; // r10
  __int64 v5; // rbx
  _BYTE *v6; // rcx
  char v7; // al
  char v8; // cl
  char v9; // al
  char v10; // r8

  v0 = 0;
  for ( i = 0; i < (unsigned __int16)KeNumberNodes; *(_BYTE *)(v5 + 10) = v8 )
  {
    v2 = (unsigned __int16)KiSubNodeCount;
    v3 = 0;
    v4 = 0;
    v5 = *((_QWORD *)&KeNodeBlock + i);
    if ( (_WORD)KiSubNodeCount )
    {
      v6 = (_BYTE *)(KiSubNodeConfigBlock + 5);
      do
      {
        if ( *(_WORD *)(v6 - 3) == i )
        {
          ++v3;
          if ( (*v6 & 1) != 0 )
          {
            ++v4;
          }
        }
        v6 += 24;
        --v2;
      }
      while ( v2 );
    }
    v7 = *(_BYTE *)(v5 + 10);
    v8 = v7 | 2;
    v9 = v7 & 0xFD;
    if ( v3 != v4 )
    {
      v8 = v9;
    }
    ++i;
  }
  while ( v0 < (unsigned __int16)KiSubNodeCount )
  {
    v10 = *(_BYTE *)(KiSubNodeConfigBlock + 24LL * v0 + 5);
    if ( (v10 & 1) != 0
      && (*(_BYTE *)(*((_QWORD *)&KeNodeBlock + *(unsigned __int16 *)(KiSubNodeConfigBlock + 24LL * v0 + 2)) + 10LL) & 2) == 0 )
    {
      *(_BYTE *)(KiSubNodeConfigBlock + 24LL * v0 + 5) = v10 & 0xFE;
    }
    ++v0;
  }
}
