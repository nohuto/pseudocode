/*
 * XREFs of GetConstructedRegionName @ 0x1801134F0
 * Callers:
 *     GetLocaleInfoHelper @ 0x18005F270 (GetLocaleInfoHelper.c)
 * Callees:
 *     StringCchCatExW @ 0x180091108 (StringCchCatExW.c)
 *     StringCchCatW @ 0x180091510 (StringCchCatW.c)
 *     GetStringTableEntry @ 0x180091970 (GetStringTableEntry.c)
 *     GetRegionName @ 0x1800E8158 (GetRegionName.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall GetConstructedRegionName(STRSAFE_LPWSTR pszDest, __int64 a2, __int64 a3, int a4)
{
  __int64 v6; // rdx
  STRSAFE_LPWSTR v7; // rax
  __int64 v8; // r8
  signed int v9; // ecx
  wchar_t *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  char *v13; // r8
  wchar_t v14; // r9
  wchar_t *v15; // rax
  __int64 v16; // rbx
  const wchar_t *v17; // r8
  size_t *v19; // [rsp+20h] [rbp-48h]
  DWORD v20; // [rsp+28h] [rbp-40h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-38h] BYREF
  wchar_t pszSrc; // [rsp+38h] [rbp-30h] BYREF

  ppszDestEnd = pszDest;
  if ( a4 )
  {
    LODWORD(v16) = GetStringTableEntry(0x1000u, pszDest, 86, 2);
LABEL_17:
    if ( StringCchCatW(pszDest, 0x56uLL, L" (") >= 0
      && (unsigned int)GetRegionName(*(_QWORD *)(a3 + 16), &pszSrc)
      && StringCchCatW(pszDest, 0x56uLL, &pszSrc) >= 0
      && StringCchCatExW(pszDest, 0x56uLL, v17, &ppszDestEnd, v19, v20) >= 0 )
    {
      return (unsigned int)(ppszDestEnd - pszDest);
    }
    return (unsigned int)v16;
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
  v8 = (86 - v6) & -(__int64)(v6 != 0);
  v9 = v6 == 0 ? 0x80070057 : 0;
  if ( v6 )
  {
    v10 = &pszDest[v8];
    v11 = 86 - v8;
    if ( v8 != 86 )
    {
      v12 = 2147483646LL;
      v13 = (char *)((char *)L"Unknown Region" - (char *)v10);
      do
      {
        if ( !v12 )
          break;
        v14 = *(wchar_t *)((char *)v10 + (_QWORD)v13);
        if ( !v14 )
          break;
        *v10 = v14;
        --v12;
        ++v10;
        --v11;
      }
      while ( v11 );
    }
    v15 = v10 - 1;
    if ( v11 )
      v15 = v10;
    v9 = v11 == 0 ? 0x8007007A : 0;
    *v15 = 0;
  }
  LODWORD(v16) = 0;
  if ( v9 >= 0 )
    goto LABEL_17;
  return (unsigned int)v16;
}
