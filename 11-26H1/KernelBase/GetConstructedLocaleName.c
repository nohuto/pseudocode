/*
 * XREFs of GetConstructedLocaleName @ 0x180087588
 * Callers:
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     VerLanguageNameW @ 0x1800874A0 (VerLanguageNameW.c)
 * Callees:
 *     GetStringTableEntry @ 0x1800879D0 (GetStringTableEntry.c)
 *     StringCchCatW @ 0x180089690 (StringCchCatW.c)
 *     StringCchCatExW @ 0x18008A374 (StringCchCatExW.c)
 */

__int64 __fastcall GetConstructedLocaleName(STRSAFE_LPWSTR pszDest, __int64 a2, __int64 a3, int a4)
{
  int v4; // r14d
  size_t v7; // rsi
  __int64 v8; // rbp
  __int64 v9; // rbx
  wchar_t *v10; // rcx
  signed int v11; // ecx
  size_t v12; // rdx
  STRSAFE_LPWSTR v13; // rax
  const wchar_t *v14; // rcx
  wchar_t *v15; // rax
  wchar_t *v16; // rcx
  const wchar_t *v17; // r8
  STRSAFE_LPWSTR v19; // rax
  __int64 v20; // rcx
  const wchar_t *v21; // r8
  wchar_t *v22; // rax
  size_t *v23; // [rsp+20h] [rbp-38h]
  DWORD v24; // [rsp+28h] [rbp-30h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+60h] [rbp+8h] BYREF

  v4 = a2;
  ppszDestEnd = pszDest;
  v7 = (int)a2;
  v8 = 2147483646LL;
  if ( a4 )
  {
    LODWORD(v9) = GetStringTableEntry(4096LL, pszDest, (unsigned int)a2, 0LL);
LABEL_7:
    v12 = v7;
    if ( (unsigned int)(v4 - 1) <= 0x7FFFFFFE )
    {
      v13 = pszDest;
      do
      {
        if ( !*v13 )
          break;
        ++v13;
        --v12;
      }
      while ( v12 );
      if ( v12 )
      {
        v14 = L" (";
        v15 = &pszDest[(v7 - v12) & -(__int64)(v12 != 0)];
        do
        {
          if ( !v8 )
            break;
          if ( !*v14 )
            break;
          *v15++ = *v14++;
          --v8;
          --v12;
        }
        while ( v12 );
        v16 = v15 - 1;
        if ( v12 )
          v16 = v15;
        *v16 = 0;
        if ( v12
          && StringCchCatW(pszDest, v7, *(STRSAFE_LPCWSTR *)(a3 + 16)) >= 0
          && StringCchCatExW(pszDest, v7, v17, &ppszDestEnd, v23, v24) >= 0 )
        {
          return (unsigned int)(ppszDestEnd - pszDest);
        }
      }
    }
    return (unsigned int)v9;
  }
  if ( (unsigned int)(a2 - 1) > 0x7FFFFFFE )
  {
    v11 = -2147024809;
  }
  else
  {
    a2 = (int)a2;
    v19 = pszDest;
    do
    {
      if ( !*v19 )
        break;
      ++v19;
      --a2;
    }
    while ( a2 );
    v11 = a2 == 0 ? 0x80070057 : 0;
    if ( a2 )
    {
      v20 = 2147483646LL;
      v21 = L"Unknown Locale";
      v22 = &pszDest[(v7 - a2) & -(__int64)(a2 != 0)];
      do
      {
        if ( !v20 )
          break;
        if ( !*v21 )
          break;
        *v22++ = *v21++;
        --v20;
        --a2;
      }
      while ( a2 );
      v10 = v22 - 1;
      if ( a2 )
        v10 = v22;
      *v10 = 0;
      v11 = a2 == 0 ? 0x8007007A : 0;
    }
  }
  LODWORD(v9) = 0;
  if ( v11 >= 0 )
    goto LABEL_7;
  return (unsigned int)v9;
}
