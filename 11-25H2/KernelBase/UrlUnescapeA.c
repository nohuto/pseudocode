/*
 * XREFs of UrlUnescapeA @ 0x1800366D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x180007B10 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x180036840 (-SHUrlUnescapeA@@YAJPEADK@Z.c)
 *     ?StringCchCopyNA@@YAJPEAD_KPEBD1@Z @ 0x18003696C (-StringCchCopyNA@@YAJPEAD_KPEBD1@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800382FC (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     lstrlenA @ 0x180038A70 (lstrlenA.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlUnescapeA(PSTR pszUrl, PSTR pszUnescaped, DWORD *pcchUnescaped, DWORD dwFlags)
{
  HRESULT v9; // ebx
  _BYTE *v10; // rax
  unsigned int v11; // r13d
  __int64 v12; // r10
  _BYTE v13[72]; // [rsp+20h] [rbp-49h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp-1h]
  unsigned __int64 v15; // [rsp+70h] [rbp+7h]

  if ( (dwFlags & 0x100000) != 0 )
    return SHUrlUnescapeA(pszUrl, dwFlags);
  if ( pszUrl && pcchUnescaped && *pcchUnescaped && pszUnescaped )
    v9 = (dwFlags & 0x40000) != 0 ? 0x80070057 : 0;
  else
    v9 = -2147024809;
  if ( v9 >= 0 )
  {
    v13[0] = 0;
    v10 = v13;
    hMem = v13;
    v9 = 1;
    LODWORD(v15) = 65;
    if ( pszUrl )
    {
      v11 = lstrlenA(pszUrl);
      v9 = ShStrA::SetSize((ShStrA *)v13, v11 + 1);
      if ( v9 >= 0 )
      {
        StringCchCopyNA((char *)hMem, (unsigned int)v15, pszUrl, v11);
        v10 = hMem;
        goto LABEL_12;
      }
      v10 = hMem;
    }
    if ( v9 < 0 )
    {
LABEL_18:
      if ( v10 != v13 )
        LocalFree(v10);
      return v9;
    }
LABEL_12:
    SHUrlUnescapeA(v10, dwFlags);
    v10 = hMem;
    v12 = -1LL;
    do
      ++v12;
    while ( *((_BYTE *)hMem + v12) );
    if ( *pcchUnescaped > (unsigned int)v12 && pszUnescaped )
    {
      v9 = StringCchCopyA(pszUnescaped, *pcchUnescaped, (const char *)hMem);
      v10 = hMem;
    }
    else
    {
      v9 = -2147467261;
    }
    *pcchUnescaped = v12 + ((unsigned int)v9 >> 31);
    goto LABEL_18;
  }
  return v9;
}
