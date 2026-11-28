/*
 * XREFs of GetAcceptLanguagesA @ 0x18003D8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18001953C (-ResultFromKnownLastError@@YAJXZ.c)
 *     lstrlenA @ 0x18001B700 (lstrlenA.c)
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     common_GetAcceptLanguages @ 0x18003C00C (common_GetAcceptLanguages.c)
 */

HRESULT __stdcall GetAcceptLanguagesA(LPSTR pszLanguages, DWORD *pcchLanguages)
{
  WCHAR *v4; // rdi
  DWORD v5; // eax
  int v6; // r14d
  HRESULT AcceptLanguages; // esi
  DWORD v8; // eax
  DWORD v10; // [rsp+68h] [rbp+10h] BYREF

  if ( pcchLanguages )
  {
    if ( pszLanguages )
    {
      v4 = (WCHAR *)LocalAlloc(0x40u, 2LL * *pcchLanguages);
      if ( !v4 )
        return -2147024882;
      v5 = *pcchLanguages;
      v6 = 1;
    }
    else
    {
      v6 = 0;
      v4 = 0LL;
      v5 = 0;
    }
    v10 = v5;
    AcceptLanguages = common_GetAcceptLanguages(v4, (int *)&v10);
    if ( AcceptLanguages >= 0 && v4 )
    {
      if ( !WideCharToMultiByte(0, 0, v4, -1, pszLanguages, *pcchLanguages, 0LL, 0LL) )
      {
        AcceptLanguages = ResultFromKnownLastError();
LABEL_10:
        if ( v6 )
          LocalFree(v4);
        return AcceptLanguages;
      }
      pszLanguages[*pcchLanguages - 1] = 0;
      v8 = lstrlenA(pszLanguages);
    }
    else
    {
      v8 = v10;
    }
    *pcchLanguages = v8;
    goto LABEL_10;
  }
  return -2147024809;
}
