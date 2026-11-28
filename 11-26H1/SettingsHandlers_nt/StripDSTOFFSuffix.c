/*
 * XREFs of StripDSTOFFSuffix @ 0x1802384B4
 * Callers:
 *     ExtractTimeZoneId @ 0x1802379D0 (ExtractTimeZoneId.c)
 *     SetSystemTimeZone @ 0x180238CA0 (SetSystemTimeZone.c)
 * Callees:
 *     StringCchCopyW @ 0x180238440 (StringCchCopyW.c)
 */

__int64 __fastcall StripDSTOFFSuffix(STRSAFE_LPCWSTR pszSrc, STRSAFE_LPWSTR pszDest, size_t cchDest, _DWORD *a4)
{
  HRESULT v5; // edi
  __int64 v6; // r11
  unsigned __int64 v7; // rcx
  __int64 v8; // rbx

  *a4 = 0;
  v5 = StringCchCopyW(pszDest, (unsigned int)cchDest, pszSrc);
  if ( v5 >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(v6 + 2 * v7) );
    if ( v7 > 7 )
    {
      v8 = v6 + 2 * v7;
      if ( CompareStringOrdinal((LPCWCH)(v8 - 14), -1, L"_dstoff", -1, 1) == 2 )
      {
        *(_WORD *)(v8 - 14) = 0;
        *a4 = 1;
      }
    }
  }
  return (unsigned int)v5;
}
