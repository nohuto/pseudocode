/*
 * XREFs of PathIsURLW @ 0x18002E610
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002E25C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 */

BOOL __stdcall PathIsURLW(LPCWSTR pszPath)
{
  LPCWSTR v1; // rbp
  int v2; // r9d
  __int64 i; // r8
  WCHAR v4; // ax
  __int64 j; // rdx
  wchar_t *v8; // r11
  int v9; // ebx
  unsigned __int16 *v10; // r10
  int v11; // ecx
  int v12; // r9d
  bool v13; // zf
  const WCHAR *v14; // rdx
  const WCHAR *v15; // rax

  v1 = pszPath;
  if ( !pszPath )
    return 0;
  v2 = -2147217407;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v4 = *pszPath;
    if ( !*pszPath )
      break;
    if ( v4 == 58 )
    {
      if ( (unsigned int)i > 1 )
      {
        for ( j = 0LL; ; j = (unsigned int)(j + 1) )
        {
          if ( (unsigned int)j >= 0x18 )
          {
            v15 = &v1[i + 1];
            goto LABEL_27;
          }
          if ( (_DWORD)i == dword_1801AC9EC[6 * j] )
          {
            v8 = (&off_1801AC9E0)[3 * j];
            v9 = i;
            v10 = (unsigned __int16 *)v1;
            do
            {
              v11 = *v10++;
              if ( (unsigned __int16)(v11 - 65) <= 0x19u )
                v11 += 32;
              v12 = *v8++;
              if ( (unsigned __int16)(v12 - 65) <= 0x19u )
                v12 += 32;
              --v9;
            }
            while ( v9 && v11 && v11 == v12 );
            if ( v11 == v12 )
              break;
          }
        }
        v13 = dword_1801AC9E8[6 * j] == 9;
        v14 = &v1[i + 1];
        v15 = v14;
        if ( v13 && *v14 == 47 && v14[1] == 47 )
        {
          v15 = v14 + 2;
          if ( v14[2] == 47 )
            v15 = v14 + 3;
        }
LABEL_27:
        lstrlenW(v15);
        v2 = 0;
      }
      return v2 >= 0;
    }
    if ( (v4 & 0xFF80) != 0 )
      return v2 >= 0;
    if ( (unsigned __int16)((char)v4 - 32) > 0x5Fu || (asc_1802A4BD0[(unsigned __int16)(char)v4] & 5) == 0 )
      return v2 >= 0;
    ++pszPath;
  }
  return v2 >= 0;
}
