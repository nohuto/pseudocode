/*
 * XREFs of ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x1804468F4
 * Callers:
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x180445D60 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800BE384 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800E96E0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall _EscapeField(unsigned __int16 *a1, LPWSTR *ppwsz)
{
  unsigned __int16 *v3; // rbp
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rdi
  int v6; // ebx
  WCHAR *v7; // r14
  char *v8; // rsi
  PWSTR v9; // rax
  PWSTR v10; // r15
  __int64 v11; // r11
  wchar_t *v12; // r8
  LPCWSTR psz; // [rsp+58h] [rbp+10h] BYREF

  *ppwsz = 0LL;
  v3 = a1;
  v4 = 3LL * (unsigned int)lstrlenW(a1);
  if ( v4 > 0xFFFFFFFF )
    return (unsigned int)-2147024809;
  v5 = (unsigned int)(v4 + 1);
  if ( v5 > 0x20000 )
    return (unsigned int)-2147024809;
  psz = 0LL;
  v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>(0xFFFFFFFFLL, 64, (unsigned int)v5, &psz);
  if ( v6 >= 0 )
  {
    v7 = (WCHAR *)psz;
    v8 = (char *)psz;
    *psz = 0;
    while ( 1 )
    {
      do
      {
        if ( v6 < 0 )
        {
LABEL_25:
          LocalFree(v7);
          return (unsigned int)v6;
        }
        if ( !*v3 )
          goto LABEL_24;
        v9 = StrPBrkW(v3, L":;\\=%&");
        v10 = v9;
        if ( !v9 )
        {
          v6 = StringCchCopyW(v8, v5, (char *)v3);
          if ( v6 < 0 )
            goto LABEL_25;
LABEL_24:
          v6 = SHStrDupW(v7, ppwsz);
          goto LABEL_25;
        }
        v6 = StringCchCopyNW(v8, v5, (char *)v3, v9 - v3);
      }
      while ( v6 < 0 );
      v8 += 2 * v11;
      v5 -= v11;
      switch ( *v10 )
      {
        case '%':
          v12 = (wchar_t *)L"%25";
          goto LABEL_21;
        case '&':
          v12 = L"%26";
          goto LABEL_21;
        case ':':
          v12 = L"%3A";
          goto LABEL_21;
        case ';':
          v12 = L"%3B";
          goto LABEL_21;
      }
      if ( *v10 == 61 )
        break;
      if ( *v10 == 92 )
      {
        v12 = L"%5C";
LABEL_21:
        v6 = StringCchCopyW(v8, v5, (char *)v12);
        if ( v6 >= 0 )
        {
          v8 += 6;
          v3 = v10 + 1;
          v5 -= 3LL;
        }
      }
    }
    v12 = L"%3D";
    goto LABEL_21;
  }
  return (unsigned int)v6;
}
