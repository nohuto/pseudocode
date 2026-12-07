/*
 * XREFs of PnpiValidateSdevResources
 * Callers:
 *     PnpBiosGetDeviceResourceList
 * Callees:
 *     <none>
 */

__int64 __fastcall PnpiValidateSdevResources(__int64 a1, int a2, __int64 a3)
{
  unsigned __int64 v3; // r9
  int v4; // r11d
  unsigned __int64 v6; // r10
  unsigned int v7; // r8d
  unsigned __int64 v9; // rdi
  unsigned __int64 i; // rdx
  unsigned int v11; // esi
  int v12; // ebx
  __int64 j; // r9
  unsigned int v14; // r14d
  unsigned int k; // r11d
  __int64 v16; // r10
  char v17; // al
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rbp

  v3 = a1 + 36;
  v4 = 0;
  v6 = a1 + *(unsigned int *)(a1 + 4);
  while ( 1 )
  {
    if ( v3 >= v6 )
    {
      return (unsigned int)-1073741275;
    }
    if ( v4 == a2 )
    {
      break;
    }
    v3 += *(unsigned __int16 *)(v3 + 2);
    ++v4;
  }
  if ( v3 >= v6 || !v3 )
  {
    return (unsigned int)-1073741275;
  }
  if ( *(_BYTE *)v3 )
  {
    return (unsigned int)-1072431094;
  }
  else
  {
    v7 = 0;
    if ( (*(_BYTE *)(v3 + 1) & 2) != 0 )
    {
      v9 = v3 + *(unsigned __int16 *)(v3 + 2);
      for ( i = v3 + *(unsigned __int16 *)(v3 + 12); i < v9; i += *(unsigned __int16 *)(i + 2) )
      {
        if ( *(_BYTE *)i == 1 )
        {
          v11 = *(_DWORD *)(a3 + 28);
          if ( v11 )
          {
            v12 = 0;
            for ( j = a3 + 32; ; j += 32LL * (v14 - 1) + 40 )
            {
              v14 = *(_DWORD *)(j + 4);
              for ( k = 0; k < v14; ++k )
              {
                v16 = 32LL * k;
                v17 = *(_BYTE *)(j + v16 + 9);
                if ( v17 == 3 || v17 == 7 && (*(_WORD *)(j + v16 + 12) & 0xE00) != 0 )
                {
                  v18 = *(_QWORD *)(i + 8);
                  if ( v18 >= *(_QWORD *)(j + v16 + 24) )
                  {
                    v19 = *(_QWORD *)(i + 16);
                    if ( v19 + v18 <= *(_QWORD *)(j + v16 + 32) + 1LL && v19 <= *(unsigned int *)(j + v16 + 16) )
                    {
                      goto LABEL_28;
                    }
                  }
                }
              }
              if ( ++v12 >= v11 )
              {
                break;
              }
            }
          }
          return (unsigned int)-1073741823;
        }
LABEL_28:
        ;
      }
    }
  }
  return v7;
}
