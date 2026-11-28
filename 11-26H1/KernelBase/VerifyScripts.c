/*
 * XREFs of VerifyScripts @ 0x180140AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall VerifyScripts(
        DWORD dwFlags,
        LPCWSTR lpLocaleScripts,
        int cchLocaleScripts,
        LPCWSTR lpTestScripts,
        int cchTestScripts)
{
  LPCWSTR v5; // rbx
  int v6; // esi
  char v8; // bp
  ULONG v9; // ecx
  int v10; // edi
  int i; // edx
  int v12; // ebp
  int j; // ecx

  v5 = lpTestScripts;
  v6 = cchLocaleScripts;
  v8 = dwFlags;
  if ( dwFlags < 2 )
  {
    if ( lpLocaleScripts )
    {
      if ( cchLocaleScripts >= -1 )
      {
        if ( lpTestScripts )
        {
          v10 = cchTestScripts;
          if ( cchTestScripts >= -1 )
          {
            if ( cchLocaleScripts == -1 )
              v6 = wcslen(lpLocaleScripts);
            if ( cchTestScripts == -1 )
              v10 = wcslen(v5);
            if ( v6 > 0 && !lpLocaleScripts[v6 - 1] )
              --v6;
            if ( v10 > 0 && !v5[v10 - 1] )
              --v10;
            for ( i = 0; i < v6 - 4; i += 5 )
            {
              if ( (unsigned __int16)(lpLocaleScripts[i] - 65) > 0x19u
                || (unsigned __int16)(lpLocaleScripts[i + 1] - 97) > 0x19u
                || (unsigned __int16)(lpLocaleScripts[i + 2] - 97) > 0x19u
                || (unsigned __int16)(lpLocaleScripts[i + 3] - 97) > 0x19u
                || lpLocaleScripts[i + 4] != 59 )
              {
                goto LABEL_52;
              }
            }
            v12 = v8 & 1;
            if ( i >= v6 )
            {
              while ( 1 )
              {
                if ( v10 < 5 )
                {
                  if ( v10 > 0 )
                    goto LABEL_52;
                  return 1;
                }
                if ( !v12 || *v5 != 76 || v5[1] != 97 || v5[2] != 116 || v5[3] != 110 || v5[4] != 59 )
                {
                  if ( v6 <= 0 )
                    break;
                  for ( j = 0; j < v6; j += 5 )
                  {
                    if ( *v5 == lpLocaleScripts[j]
                      && v5[1] == lpLocaleScripts[j + 1]
                      && v5[2] == lpLocaleScripts[j + 2]
                      && v5[3] == lpLocaleScripts[j + 3]
                      && v5[4] == lpLocaleScripts[j + 4] )
                    {
                      break;
                    }
                  }
                  if ( j >= v6 )
                    break;
                }
                v10 -= 5;
                v5 += 5;
              }
              RtlSetLastWin32Error(0);
              while ( v10 >= 5 )
              {
                if ( (unsigned __int16)(*v5 - 65) > 0x19u
                  || (unsigned __int16)(v5[1] - 97) > 0x19u
                  || (unsigned __int16)(v5[2] - 97) > 0x19u
                  || (unsigned __int16)(v5[3] - 97) > 0x19u
                  || v5[4] != 59 )
                {
                  goto LABEL_52;
                }
                v10 -= 5;
                v5 += 5;
              }
              if ( v10 <= 0 )
                return 0;
            }
          }
        }
      }
    }
LABEL_52:
    v9 = 87;
  }
  else
  {
    v9 = 1004;
  }
  RtlSetLastWin32Error(v9);
  return 0;
}
