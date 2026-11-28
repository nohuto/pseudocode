/*
 * XREFs of UrlUnescapeA @ 0x180018030
 * Callers:
 *     <none>
 * Callees:
 *     ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x180018158 (-SHUrlUnescapeA@@YAJPEADK@Z.c)
 *     ?StringCchCopyNA@@YAJPEAD_KPEBD1@Z @ 0x180018410 (-StringCchCopyNA@@YAJPEAD_KPEBD1@Z.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x180018930 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18001AFE8 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     lstrlenA @ 0x18001B700 (lstrlenA.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlUnescapeA(PSTR pszUrl, PSTR pszUnescaped, DWORD *pcchUnescaped, DWORD dwFlags)
{
  unsigned int v9; // ebx
  unsigned int v10; // r13d
  int v11; // eax
  _BYTE *v12; // rcx
  __int64 v13; // r10
  unsigned int v14; // eax
  _BYTE v15[72]; // [rsp+20h] [rbp-49h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp-1h]
  unsigned __int64 v17; // [rsp+70h] [rbp+7h]

  if ( (dwFlags & 0x100000) != 0 )
    return SHUrlUnescapeA(pszUrl, dwFlags);
  if ( !pszUrl || !pcchUnescaped || !*pcchUnescaped || !pszUnescaped || (dwFlags & 0x40000) != 0 )
    return -2147024809;
  v15[0] = 0;
  hMem = v15;
  LODWORD(v17) = 65;
  v10 = lstrlenA(pszUrl);
  v11 = ShStrA::SetSize((ShStrA *)v15, v10 + 1);
  v12 = hMem;
  v9 = v11;
  if ( v11 >= 0 )
  {
    StringCchCopyNA((char *)hMem, (unsigned int)v17, pszUrl, v10);
    SHUrlUnescapeA((char *)hMem, dwFlags);
    v12 = hMem;
    v13 = -1LL;
    do
      ++v13;
    while ( *((_BYTE *)hMem + v13) );
    if ( *pcchUnescaped > (unsigned int)v13 )
    {
      v14 = StringCchCopyA(pszUnescaped, *pcchUnescaped, (const char *)hMem);
      v12 = hMem;
      v9 = v14;
    }
    else
    {
      v9 = -2147467261;
    }
    *pcchUnescaped = v13 + (v9 >> 31);
  }
  if ( v12 != v15 )
    LocalFree(v12);
  return v9;
}
