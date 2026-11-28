/*
 * XREFs of LfsValidatePinnedDataChecksums @ 0x1400570C4
 * Callers:
 *     LfsPinOrMapData @ 0x1401F7080 (LfsPinOrMapData.c)
 * Callees:
 *     LfsValidateLogPageChecksum @ 0x140057020 (LfsValidateLogPageChecksum.c)
 */

char __fastcall LfsValidatePinnedDataChecksums(__int64 a1, __int64 a2, int a3)
{
  ULONG v4; // esi
  char v5; // di
  unsigned int v6; // eax
  __int64 v7; // rbp
  int v8; // eax
  __int64 v9; // rcx
  bool v10; // zf

  v4 = 4096;
  v5 = 1;
  if ( *(_DWORD *)(a1 + 40) )
    v4 = *(_DWORD *)(a1 + 40);
  v6 = (-v4 & (v4 + a3 - 1)) / v4;
  if ( v6 )
  {
    v7 = v6;
    v8 = ChkdskSign;
    do
    {
      if ( (unsigned int)(*(_DWORD *)a2 - 1) <= 0xFFFFFFFD )
      {
        v9 = *(unsigned __int16 *)(a2 + 4);
        if ( !(_WORD)v9 || (v9 & 1) != 0 || (LOWORD(v9) = v9 - 8, (unsigned __int16)v9 > 0x1F7u) )
        {
          v10 = *(_DWORD *)a2 == v8;
LABEL_12:
          if ( !v10 )
          {
            *(_DWORD *)a2 = 1145127234;
            v5 = 0;
            v8 = ChkdskSign;
          }
          goto LABEL_14;
        }
        v10 = !LfsValidateLogPageChecksum(v9, a2, v4);
        v8 = ChkdskSign;
        if ( v10 )
        {
          v10 = *(_DWORD *)a2 == ChkdskSign;
          goto LABEL_12;
        }
      }
LABEL_14:
      a2 += v4;
      --v7;
    }
    while ( v7 );
  }
  return v5;
}
