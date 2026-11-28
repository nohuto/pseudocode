/*
 * XREFs of ParseURLA @ 0x1800FDFF0
 * Callers:
 *     PathIsURLA @ 0x1800FDFA0 (PathIsURLA.c)
 * Callees:
 *     lstrlenA @ 0x18001B700 (lstrlenA.c)
 *     ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800FE0AC (-FindSchemeA@@YAPEBDPEBDPEAK@Z.c)
 *     ?SchemeTypeFromStringA@@YA?AW4URL_SCHEME@@PEBDK@Z @ 0x1800FE10C (-SchemeTypeFromStringA@@YA-AW4URL_SCHEME@@PEBDK@Z.c)
 */

HRESULT __stdcall ParseURLA(LPCSTR pcszURL, PARSEDURLA *ppu)
{
  HRESULT v3; // r11d
  const CHAR *SchemeA; // rax
  const CHAR *v5; // rsi
  __int64 v6; // rbx
  unsigned int v7; // edx
  enum URL_SCHEME v8; // eax
  const CHAR *v9; // rcx
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = -2147024809;
  if ( pcszURL )
  {
    if ( ppu )
    {
      if ( ppu->cbSize == 40 )
      {
        v11 = 0;
        SchemeA = FindSchemeA(pcszURL, &v11);
        ppu->pszProtocol = SchemeA;
        v5 = SchemeA;
        if ( SchemeA )
        {
          v6 = v11;
          v7 = v11;
          ppu->cchProtocol = v11;
          v8 = SchemeTypeFromStringA(SchemeA, v7);
          ppu->nScheme = v8;
          v9 = &v5[v6 + 1];
          ppu->pszSuffix = v9;
          if ( v8 == URL_SCHEME_FILE && *v9 == 47 && v5[v6 + 2] == 47 )
          {
            v9 = &v5[v6 + 3];
            ppu->pszSuffix = v9;
            if ( *v9 == 47 )
            {
              v9 = &v5[v6 + 4];
              ppu->pszSuffix = v9;
            }
          }
          ppu->cchSuffix = lstrlenA(v9);
          return 0;
        }
      }
    }
  }
  return v3;
}
