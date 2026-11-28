/*
 * XREFs of PathIsURLW @ 0x18002CC00
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C854 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 */

BOOL __stdcall PathIsURLW(LPCWSTR pszPath)
{
  LPCWSTR v1; // rsi
  __int64 i; // r8
  WCHAR v3; // ax
  __int64 j; // rdx
  wchar_t *v6; // r10
  int v7; // edi
  unsigned __int16 *v8; // r9
  int v9; // ecx
  int v10; // r11d
  const WCHAR *v11; // rcx

  v1 = pszPath;
  if ( !pszPath )
    return 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v3 = *pszPath;
    if ( !*pszPath )
      return 0;
    if ( v3 == 58 )
      break;
    if ( (v3 & 0xFF80) != 0
      || (unsigned __int8)v3 <= 0x1Fu
      || (unsigned __int16)(char)v3 >= 0x80u
      || (aWinSysappidCon[(unsigned __int16)(char)v3 + 4] & 5) == 0 )
    {
      return 0;
    }
    ++pszPath;
  }
  if ( (unsigned int)i <= 1 )
    return 0;
  for ( j = 0LL; ; j = (unsigned int)(j + 1) )
  {
    if ( (unsigned int)j >= 0x18 )
    {
      v11 = &v1[(unsigned int)i + 1];
      goto LABEL_26;
    }
    if ( (_DWORD)i == dword_1801A965C[6 * j] )
    {
      v6 = (&off_1801A9650)[3 * j];
      v7 = i;
      v8 = (unsigned __int16 *)v1;
      do
      {
        v9 = *v8;
        if ( (unsigned __int16)(v9 - 65) <= 0x19u )
          v9 += 32;
        v10 = *v6;
        if ( (unsigned __int16)(v10 - 65) <= 0x19u )
          v10 += 32;
        if ( !--v7 )
          break;
        if ( !v9 )
          break;
        ++v8;
        ++v6;
      }
      while ( v9 == v10 );
      if ( v9 == v10 )
        break;
    }
  }
  v11 = &v1[i + 1];
  if ( dword_1801A9658[6 * j] == 9 && *v11 == 47 && v1[i + 2] == 47 )
  {
    v11 = &v1[i + 3];
    if ( *v11 == 47 )
      v11 = &v1[i + 4];
  }
LABEL_26:
  lstrlenW(v11);
  return 1;
}
