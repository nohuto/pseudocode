/*
 * XREFs of GetConstructedRegionName @ 0x180117100
 * Callers:
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetStringTableEntry @ 0x1800879D0 (GetStringTableEntry.c)
 *     StringCchCatW @ 0x180089690 (StringCchCatW.c)
 *     StringCchCatExW @ 0x18008A374 (StringCchCatExW.c)
 *     GetRegionName @ 0x1800EAB90 (GetRegionName.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetConstructedRegionName(STRSAFE_LPWSTR pszDest, __int64 a2, __int64 a3, int a4)
{
  __int64 v6; // rdx
  STRSAFE_LPWSTR v7; // rax
  signed int v8; // ecx
  const wchar_t *v9; // r9
  __int64 v10; // rcx
  wchar_t *v11; // r8
  wchar_t *v12; // rcx
  __int64 v13; // rbx
  const wchar_t *v14; // r8
  size_t *v16; // [rsp+20h] [rbp-48h]
  DWORD v17; // [rsp+28h] [rbp-40h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-38h] BYREF
  wchar_t pszSrc; // [rsp+38h] [rbp-30h] BYREF

  ppszDestEnd = pszDest;
  if ( a4 )
  {
    LODWORD(v13) = GetStringTableEntry(0x1000u, pszDest, 86, 2);
LABEL_16:
    if ( StringCchCatW(pszDest, 0x56uLL, L" (") >= 0
      && (unsigned int)GetRegionName(*(_QWORD *)(a3 + 16), (__int64)&pszSrc)
      && StringCchCatW(pszDest, 0x56uLL, &pszSrc) >= 0
      && StringCchCatExW(pszDest, 0x56uLL, v14, &ppszDestEnd, v16, v17) >= 0 )
    {
      return (unsigned int)(ppszDestEnd - pszDest);
    }
    return (unsigned int)v13;
  }
  v6 = 86LL;
  v7 = pszDest;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v6;
  }
  while ( v6 );
  v8 = v6 == 0 ? 0x80070057 : 0;
  if ( v6 )
  {
    v9 = L"Unknown Region";
    v10 = 2147483646LL;
    v11 = &pszDest[86 - v6];
    do
    {
      if ( !v10 )
        break;
      if ( !*v9 )
        break;
      *v11++ = *v9++;
      --v10;
      --v6;
    }
    while ( v6 );
    v12 = v11 - 1;
    if ( v6 )
      v12 = v11;
    *v12 = 0;
    v8 = v6 == 0 ? 0x8007007A : 0;
  }
  LODWORD(v13) = 0;
  if ( v8 >= 0 )
    goto LABEL_16;
  return (unsigned int)v13;
}
