/*
 * XREFs of ?ValidateAndCalculateSearchKeyLength@@YAKW4SEARCHKEY_FLAGS@@PEAEKPEAK2@Z @ 0x180585854
 * Callers:
 *     ??$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z @ 0x18058515C (--$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z.c)
 * Callees:
 *     ?GetPrimaryWeightLength@@YAKW4SEARCHKEY_FLAGS@@E@Z @ 0x180585658 (-GetPrimaryWeightLength@@YAKW4SEARCHKEY_FLAGS@@E@Z.c)
 */

__int64 __fastcall ValidateAndCalculateSearchKeyLength(char a1, __int64 a2, unsigned int a3, _DWORD *a4, _DWORD *a5)
{
  unsigned int v5; // r10d
  unsigned int v7; // r11d
  int v8; // ebx
  char v10; // dl
  int PrimaryWeightLength; // eax
  int v12; // r11d
  unsigned int v13; // ecx
  int v14; // edx
  int v15; // eax
  unsigned int v16; // eax
  __int64 v17; // rcx

  v5 = 0;
  *a4 = 0;
  v7 = 0;
  v8 = 0;
  while ( v7 < a3 )
  {
    v10 = *(_BYTE *)(v7 + a2);
    if ( v10 == 1 )
    {
      v17 = v7 + 1;
      *a4 = v17;
      while ( (unsigned int)v17 < a3 )
      {
        if ( *(_BYTE *)(v17 + a2) == 1 )
        {
          v5 = v8 + 1;
          *a5 = v17 - 1;
          return v5;
        }
        v17 = (unsigned int)(v17 + 1);
      }
      return v5;
    }
    PrimaryWeightLength = GetPrimaryWeightLength(a1, v10);
    v7 = PrimaryWeightLength + v12;
    v13 = v5;
    v14 = PrimaryWeightLength;
    LOBYTE(v13) = (a1 & 4) != 0;
    if ( PrimaryWeightLength + v13 <= 3 )
    {
      v16 = v5;
      LOBYTE(v16) = (a1 & 4) != 0;
      v15 = v14 + v16;
    }
    else
    {
      v15 = 3;
    }
    v8 += v15;
  }
  return v5;
}
