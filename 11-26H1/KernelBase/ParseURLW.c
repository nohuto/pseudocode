/*
 * XREFs of ParseURLW @ 0x1800C7810
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 */

HRESULT __stdcall ParseURLW(LPCWSTR pcszURL, PARSEDURLW *ppu)
{
  LPCWSTR v4; // r8
  UINT i; // edx
  WCHAR v6; // ax
  HRESULT result; // eax
  unsigned int v8; // r8d
  __int64 v9; // rbx
  wchar_t *v10; // r11
  UINT v11; // edi
  LPCWSTR v12; // r9
  int v13; // ecx
  int v14; // r10d
  UINT v15; // eax
  const WCHAR *v16; // rcx

  if ( !pcszURL || !ppu || ppu->cbSize != 40 )
    return -2147024809;
  v4 = pcszURL;
  for ( i = 0; ; ++i )
  {
    v6 = *v4;
    if ( !*v4 )
      goto LABEL_13;
    if ( v6 == 58 )
      break;
    if ( (v6 & 0xFF80) != 0
      || (unsigned __int8)v6 <= 0x1Fu
      || (unsigned __int16)(char)v6 >= 0x80u
      || (aWinSysappidCon[(unsigned __int16)(char)v6 + 4] & 5) == 0 )
    {
      goto LABEL_13;
    }
    ++v4;
  }
  if ( i <= 1 )
  {
LABEL_13:
    result = -2147217407;
    ppu->pszProtocol = 0LL;
    return result;
  }
  v8 = 0;
  ppu->pszProtocol = pcszURL;
  ppu->cchProtocol = i;
  while ( 1 )
  {
    if ( v8 >= 0x18 )
    {
      ppu->nScheme = 0;
      v16 = &pcszURL[i + 1];
      ppu->pszSuffix = v16;
      goto LABEL_28;
    }
    v9 = 6LL * v8;
    if ( i == dword_1801A965C[v9] )
    {
      v10 = (&off_1801A9650)[3 * v8];
      v11 = i;
      v12 = pcszURL;
      do
      {
        v13 = *v12;
        if ( (unsigned __int16)(v13 - 65) <= 0x19u )
          v13 += 32;
        v14 = *v10;
        if ( (unsigned __int16)(v14 - 65) <= 0x19u )
          v14 += 32;
        if ( !--v11 )
          break;
        if ( !v13 )
          break;
        ++v12;
        ++v10;
      }
      while ( v13 == v14 );
      if ( v13 == v14 )
        break;
    }
    ++v8;
  }
  v15 = dword_1801A9658[v9];
  ppu->nScheme = v15;
  v16 = &pcszURL[i + 1];
  ppu->pszSuffix = v16;
  if ( v15 == 9 && *v16 == 47 && pcszURL[i + 2] == 47 )
  {
    v16 = &pcszURL[i + 3];
    ppu->pszSuffix = v16;
    if ( *v16 == 47 )
    {
      v16 = &pcszURL[i + 4];
      ppu->pszSuffix = v16;
    }
  }
LABEL_28:
  ppu->cchSuffix = lstrlenW(v16);
  return 0;
}
