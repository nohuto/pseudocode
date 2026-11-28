/*
 * XREFs of UrlUnescapeW @ 0x18002EE40
 * Callers:
 *     <none>
 * Callees:
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18001953C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18001C490 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?Append@ShStrA@@QEAAJPEBDK@Z @ 0x18002DF90 (-Append@ShStrA@@QEAAJPEBDK@Z.c)
 *     ?IsEscapedOctetW@@YAHPEBG@Z @ 0x18002E120 (-IsEscapedOctetW@@YAHPEBG@Z.c)
 *     ?TranslateEscapedOctetW@@YAEPEBG@Z @ 0x18002E168 (-TranslateEscapedOctetW@@YAEPEBG@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlUnescapeW(PWSTR pszUrl, PWSTR pszUnescaped, DWORD *pcchUnescaped, DWORD dwFlags)
{
  PWSTR v5; // rbx
  bool v6; // zf
  __int64 v7; // r15
  unsigned int v8; // eax
  __int64 v9; // r14
  unsigned int v10; // eax
  unsigned int i; // edi
  _WORD *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rax
  _WORD *v15; // rcx
  HRESULT Error; // esi
  unsigned __int16 *v17; // rbx
  DWORD v18; // r12d
  DWORD v19; // r13d
  WCHAR *lpWideCharStr; // rdi
  unsigned __int16 v21; // ax
  __int64 v22; // rdx
  __int64 v23; // r8
  char v24; // cl
  unsigned __int8 v25; // dl
  __int64 v26; // r15
  unsigned __int16 v28; // ax
  __int64 v29; // rdx
  __int64 v30; // rax
  WCHAR *v31; // rcx
  PWSTR v32; // r9
  PWSTR v33; // rcx
  _WORD *v34; // r12
  _WORD *v35; // rdx
  __int64 v36; // rcx
  _WORD *v37; // rax
  _WORD *v38; // rcx
  int v39; // r14d
  const unsigned __int16 *v40; // rcx
  char v41; // al
  char v42; // al
  bool v43; // cc
  unsigned __int16 v44; // ax
  char v45; // r8
  char v48[8]; // [rsp+48h] [rbp-B8h] BYREF
  _WORD v49[68]; // [rsp+50h] [rbp-B0h] BYREF
  HLOCAL hMem; // [rsp+D8h] [rbp-28h]
  int v51; // [rsp+E0h] [rbp-20h]
  _BYTE v52[72]; // [rsp+F0h] [rbp-10h] BYREF
  LPCCH lpMultiByteStr; // [rsp+138h] [rbp+38h]
  int v54; // [rsp+140h] [rbp+40h]

  v5 = pszUrl;
  if ( (dwFlags & 0x100000) != 0 )
    return SHUrlUnescapeW(pszUrl, dwFlags);
  if ( !pszUrl || !pcchUnescaped || !*pcchUnescaped || !pszUnescaped )
    return -2147024809;
  v6 = *pszUrl == 0;
  v7 = 2147483646LL;
  v49[0] = 0;
  hMem = v49;
  v51 = 65;
  if ( v6 )
    goto LABEL_24;
  v8 = lstrlenW(pszUrl);
  v9 = v8;
  if ( !v8 )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_23;
  }
  v10 = v51;
  for ( i = v51; (int)v9 + 1 > i; i *= 4 )
    ;
  if ( i != v51 )
  {
    v26 = i;
    if ( !is_mul_ok(i, 2uLL) )
    {
      Error = -2147024362;
      goto LABEL_42;
    }
    v34 = LocalAlloc(0x40u, 2LL * i);
    if ( !v34 )
    {
      Error = -2147024882;
      goto LABEL_42;
    }
    if ( i )
    {
      if ( i > 0x7FFFFFFF )
      {
        Error = -2147024809;
        *v34 = 0;
      }
      else
      {
        v35 = hMem;
        v36 = 2147483646LL;
        v37 = v34;
        do
        {
          if ( !v36 )
            break;
          if ( !*v35 )
            break;
          *v37++ = *v35++;
          --v36;
          --v26;
        }
        while ( v26 );
        v38 = v37 - 1;
        Error = -2147024774;
        if ( v26 )
        {
          v38 = v37;
          Error = 0;
        }
        *v38 = 0;
      }
    }
    else
    {
      Error = -2147024809;
    }
    if ( hMem != v49 )
      LocalFree(hMem);
    hMem = v34;
    v49[0] = 0;
    v10 = i;
    v51 = i;
    if ( Error < 0 )
      goto LABEL_42;
    v7 = 2147483646LL;
  }
  v12 = hMem;
  v13 = v10;
  if ( !v10 )
  {
    Error = -2147024809;
    goto LABEL_23;
  }
  if ( v10 > 0x7FFFFFFFuLL )
  {
    Error = -2147024809;
    goto LABEL_22;
  }
  if ( (unsigned int)v9 > 0x7FFFFFFE )
  {
    Error = -2147024809;
LABEL_22:
    *(_WORD *)hMem = 0;
    goto LABEL_23;
  }
  v14 = v9;
  do
  {
    if ( !v14 )
      break;
    if ( !*v5 )
      break;
    *v12++ = *v5++;
    --v14;
    --v13;
  }
  while ( v13 );
  v15 = v12 - 1;
  Error = -2147024774;
  if ( v13 )
  {
    v15 = v12;
    Error = 0;
  }
  *v15 = 0;
LABEL_23:
  if ( Error >= 0 )
  {
LABEL_24:
    v17 = (unsigned __int16 *)hMem;
    v18 = dwFlags & 0x2000000;
    Error = 0;
    v19 = dwFlags & 0x40000;
    lpWideCharStr = (WCHAR *)hMem;
    while ( 1 )
    {
      if ( Error < 0 )
        goto LABEL_42;
      v21 = *v17;
      if ( !*v17 )
        goto LABEL_47;
      if ( (v21 == 35 || v21 == 63) && v18 )
        break;
      if ( v21 == 37
        && (v22 = v17[1], (unsigned __int16)(v22 - 32) <= 0x5Fu)
        && (byte_1802A45B0[2 * v22 - 64] & 2) != 0
        && (v23 = v17[2], (unsigned __int16)(v23 - 32) <= 0x5Fu)
        && (byte_1802A45B0[2 * v23 - 64] & 2) != 0 )
      {
        if ( v19 )
        {
          v52[0] = 0;
          lpMultiByteStr = v52;
          v39 = 0;
          v54 = 65;
          while ( *v17 && IsEscapedOctetW(v17) )
          {
            v41 = TranslateEscapedOctetW(v40);
            if ( !v41 )
            {
              Error = -2147024809;
              goto LABEL_86;
            }
            v48[0] = v41;
            v17 += 3;
            Error = ShStrA::Append((ShStrA *)v52, v48);
            if ( Error < 0 )
              goto LABEL_86;
            ++v39;
          }
          if ( v39 > 0 )
            lpWideCharStr += MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, v39 + 1, lpWideCharStr, v39 + 1) - 1;
LABEL_86:
          if ( lpMultiByteStr != v52 )
            LocalFree((HLOCAL)lpMultiByteStr);
        }
        else
        {
          if ( (unsigned __int16)(v22 - 48) > 9u )
          {
            if ( (unsigned __int16)(v22 - 65) > 5u )
            {
              v42 = v22 - 87;
              v43 = (unsigned __int16)(v22 - 97) <= 5u;
              LOBYTE(v22) = -1;
              if ( v43 )
                LOBYTE(v22) = v42;
            }
            else
            {
              LOBYTE(v22) = v22 - 55;
            }
          }
          v24 = v23 - 48;
          if ( (unsigned __int16)(v23 - 48) > 9u )
          {
            if ( (unsigned __int16)(v23 - 65) > 5u )
            {
              v44 = v23 - 97;
              v24 = -1;
              v45 = v23 - 87;
              if ( v44 <= 5u )
                v24 = v45;
            }
            else
            {
              v24 = v23 - 55;
            }
          }
          v25 = v24 + 16 * v22;
          if ( v25 )
          {
            *lpWideCharStr++ = v25;
            v17 += 3;
          }
          else
          {
            Error = -2147024809;
          }
        }
      }
      else
      {
        ++v17;
        *lpWideCharStr++ = v21;
      }
    }
    do
    {
      v28 = *v17++;
      *lpWideCharStr++ = v28;
    }
    while ( *v17 );
LABEL_47:
    v29 = -1LL;
    *lpWideCharStr = 0;
    do
      ++v29;
    while ( *((_WORD *)hMem + v29) );
    v30 = *pcchUnescaped;
    if ( (unsigned int)v30 <= (unsigned int)v29 )
    {
      Error = -2147467261;
LABEL_51:
      *pcchUnescaped = v29 + ((unsigned int)Error >> 31);
      goto LABEL_42;
    }
    Error = 0;
    if ( !(_DWORD)v30 )
      goto LABEL_51;
    if ( (unsigned int)v30 > 0x7FFFFFFF )
    {
      *pszUnescaped = 0;
      goto LABEL_51;
    }
    v31 = (WCHAR *)hMem;
    v32 = pszUnescaped;
    do
    {
      if ( !v7 )
        break;
      if ( !*v31 )
        break;
      *v32++ = *v31++;
      --v7;
      --v30;
    }
    while ( v30 );
    v33 = v32 - 1;
    if ( v30 )
      v33 = v32;
    *v33 = 0;
    *pcchUnescaped = v29;
  }
LABEL_42:
  if ( hMem != v49 )
    LocalFree(hMem);
  return Error;
}
