/*
 * XREFs of GetConstructedLanguageName @ 0x18008973C
 * Callers:
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     GetStringTableEntry @ 0x1800879D0 (GetStringTableEntry.c)
 *     StringCchCatW @ 0x180089690 (StringCchCatW.c)
 *     StringCchCatExW @ 0x18008A374 (StringCchCatExW.c)
 */

__int64 __fastcall GetConstructedLanguageName(STRSAFE_LPWSTR pszDest, __int64 a2, __int64 NamedLocaleHashNode, int a4)
{
  __int64 v6; // rbx
  wchar_t *v7; // rcx
  signed int v8; // ecx
  const wchar_t *v9; // r8
  __int64 v11; // rdx
  STRSAFE_LPWSTR v12; // rax
  const wchar_t *v13; // r9
  __int64 v14; // rcx
  wchar_t *v15; // r8
  size_t *v16; // [rsp+20h] [rbp-28h]
  DWORD v17; // [rsp+28h] [rbp-20h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+50h] [rbp+8h] BYREF

  ppszDestEnd = pszDest;
  if ( a4 )
  {
    LODWORD(v6) = GetStringTableEntry(0x1000u, pszDest, 86, 1);
LABEL_7:
    if ( StringCchCatW(pszDest, 0x56uLL, L" (") >= 0 )
    {
      if ( (*(_BYTE *)(NamedLocaleHashNode + 76) & 0x10) == 0 )
        NamedLocaleHashNode = GetNamedLocaleHashNode(*(_WORD **)(NamedLocaleHashNode + 24), 0LL);
      if ( NamedLocaleHashNode
        && StringCchCatW(pszDest, 0x56uLL, *(STRSAFE_LPCWSTR *)(NamedLocaleHashNode + 16)) >= 0
        && StringCchCatExW(pszDest, 0x56uLL, v9, &ppszDestEnd, v16, v17) >= 0 )
      {
        return (unsigned int)(ppszDestEnd - pszDest);
      }
    }
    return (unsigned int)v6;
  }
  v11 = 86LL;
  v12 = pszDest;
  do
  {
    if ( !*v12 )
      break;
    ++v12;
    --v11;
  }
  while ( v11 );
  v8 = v11 == 0 ? 0x80070057 : 0;
  if ( v11 )
  {
    v13 = L"Unknown Language";
    v14 = 2147483646LL;
    v15 = &pszDest[86 - v11];
    do
    {
      if ( !v14 )
        break;
      if ( !*v13 )
        break;
      *v15++ = *v13++;
      --v14;
      --v11;
    }
    while ( v11 );
    v7 = v15 - 1;
    if ( v11 )
      v7 = v15;
    *v7 = 0;
    v8 = v11 == 0 ? 0x8007007A : 0;
  }
  LODWORD(v6) = 0;
  if ( v8 >= 0 )
    goto LABEL_7;
  return (unsigned int)v6;
}
