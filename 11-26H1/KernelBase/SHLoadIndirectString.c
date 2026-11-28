/*
 * XREFs of SHLoadIndirectString @ 0x18007C220
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18001953C (-ResultFromKnownLastError@@YAJXZ.c)
 *     StrDupW @ 0x18002F8B0 (StrDupW.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     StrStrIW @ 0x180032AA0 (StrStrIW.c)
 *     LoadStringByReference @ 0x18007C6F0 (LoadStringByReference.c)
 *     IsResourceManagerQueueIsResourceReferencePresent @ 0x180131AE4 (IsResourceManagerQueueIsResourceReferencePresent.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HRESULT __stdcall SHLoadIndirectString(PCWSTR pszSource, PWSTR pszOutBuf, UINT cchOutBuf, void **ppvReserved)
{
  __int64 cchBuffer; // rbp
  WCHAR *v5; // rdi
  const WCHAR *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  WCHAR *v9; // rcx
  HRESULT v10; // ebx
  const WCHAR *v11; // rax
  WCHAR *v12; // rsi
  _WORD *v13; // rdx
  _WORD *v14; // rcx
  PWSTR v15; // rax
  __int64 v17; // [rsp+40h] [rbp-38h] BYREF

  cchBuffer = cchOutBuf;
  v5 = pszOutBuf;
  v6 = pszSource;
  if ( !pszSource )
    return -2147024809;
  if ( *pszSource == 64 )
  {
    if ( pszSource[1] == 123
      && (unsigned __int8)IsResourceManagerQueueIsResourceReferencePresent(pszSource, pszOutBuf, cchOutBuf, ppvReserved)
      && (int)ResourceManagerQueueIsResourceReference(v6) >= 0 )
    {
      v17 = 0LL;
      return ResourceManagerQueueGetString(v6, 0LL, 0LL, v5, cchBuffer, &v17);
    }
    else
    {
      v11 = StrDupW(v6);
      v12 = (WCHAR *)v11;
      if ( !v11 )
        goto LABEL_35;
      v13 = v11 + 1;
      v14 = v11 + 1;
      if ( v11 != (const WCHAR *)-2LL )
      {
        while ( *v14 )
        {
          if ( *v14 == 63 )
            goto LABEL_21;
          ++v14;
        }
        while ( *v13 )
        {
          if ( *v13 == 64 )
            goto LABEL_23;
          ++v13;
        }
      }
      v13 = 0LL;
LABEL_23:
      if ( v13 )
      {
        v14 = v13;
LABEL_21:
        v11[(unsigned int)(v14 - v11)] = 0;
      }
      v15 = StrStrIW(v11, L"shell32.dll");
      v10 = LoadStringByReference(v15 != 0LL ? 8 : 0, 0LL, v12, v5, cchBuffer, 0LL, 0LL)
          ? 0
          : ResultFromKnownLastError();
      LocalFree(v12);
      if ( v10 < 0 )
      {
LABEL_35:
        if ( (_DWORD)cchBuffer )
          *v5 = 0;
        return -2147467259;
      }
    }
  }
  else
  {
    if ( pszOutBuf != pszSource && cchOutBuf )
    {
      if ( cchOutBuf > 0x7FFFFFFF )
      {
        *pszOutBuf = 0;
      }
      else
      {
        v7 = 2147483646LL;
        v8 = cchOutBuf;
        do
        {
          if ( !v7 )
            break;
          if ( !*v6 )
            break;
          *v5++ = *v6++;
          --v7;
          --v8;
        }
        while ( v8 );
        v9 = v5 - 1;
        if ( v8 )
          v9 = v5;
        *v9 = 0;
      }
    }
    return 0;
  }
  return v10;
}
