/*
 * XREFs of ?StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z
 * Callers:
 *     ??$str_vprintf_nothrow@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGAEAPEAD@Z
 *     ??$str_vprintf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBGAEAPEAD@Z
 * Callees:
 *     _vsnwprintf
 *     StringExHandleFillBehindNullW
 *     StringExHandleOtherFlagsW
 */

__int64 __fastcall StringCchVPrintfExW(
        STRSAFE_LPWSTR pszDest,
        unsigned __int64 a2,
        unsigned __int16 **a3,
        wchar_t *a4,
        DWORD a5,
        wchar_t *Format,
        va_list Args)
{
  DWORD dwFlags; // r15d
  int v11; // ebx
  wchar_t *v12; // rbp
  const wchar_t *v13; // r8
  unsigned __int64 v14; // rdi
  int v15; // eax
  unsigned __int64 v17; // rdx
  size_t pcchRemaining[2]; // [rsp+30h] [rbp-38h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+88h] [rbp+20h] BYREF

  ppszDestEnd = a4;
  dwFlags = a5;
  v11 = 0;
  if ( (a5 & 0x100) != 0 )
  {
    if ( !pszDest && a2 || a2 > 0x7FFFFFFF )
    {
      v11 = -2147024809;
    }
  }
  else if ( a2 - 1 > 0x7FFFFFFE )
  {
    v11 = -2147024809;
  }
  if ( v11 >= 0 )
  {
    ppszDestEnd = pszDest;
    v12 = pszDest;
    if ( (a5 & 0x100) != 0 )
    {
      v13 = &pvData;
      if ( Format )
      {
        v13 = Format;
      }
    }
    else
    {
      v13 = Format;
    }
    v11 = 0;
    if ( (a5 & 0xFFFFE000) != 0 )
    {
      v11 = -2147024809;
      if ( a2 )
      {
        *pszDest = 0;
      }
    }
    else
    {
      if ( a2 )
      {
        v14 = a2 - 1;
        v15 = vsnwprintf(pszDest, a2 - 1, v13, Args);
        if ( v15 < 0 || v15 > v14 )
        {
          v11 = -2147024774;
        }
        else if ( v15 != v14 )
        {
          v14 = v15;
          goto LABEL_25;
        }
        pszDest[v14] = 0;
LABEL_25:
        v12 = &pszDest[v14];
        v17 = a2 - v14;
        ppszDestEnd = v12;
        if ( v11 >= 0 )
        {
          if ( (dwFlags & 0x200) != 0 && v17 > 1 )
          {
            StringExHandleFillBehindNullW(&pszDest[v14], 2 * v17, dwFlags);
          }
          goto LABEL_37;
        }
        goto LABEL_26;
      }
      if ( !*v13 )
      {
        goto LABEL_37;
      }
      v11 = pszDest != 0LL ? -2147024774 : -2147024809;
    }
LABEL_26:
    if ( (dwFlags & 0x1C00) != 0 && a2 )
    {
      StringExHandleOtherFlagsW(pszDest, 2 * a2, (size_t)v13, &ppszDestEnd, pcchRemaining, dwFlags);
      v12 = ppszDestEnd;
    }
    if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024774 )
    {
      return (unsigned int)v11;
    }
LABEL_37:
    if ( a3 )
    {
      *a3 = v12;
    }
    return (unsigned int)v11;
  }
  if ( a2 )
  {
    *pszDest = 0;
  }
  return (unsigned int)v11;
}
