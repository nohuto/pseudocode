/*
 * XREFs of UrlUnescapeW @ 0x180007FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x180007B10 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?StringCchCatNA@@YAJPEAD_KPEBD1@Z @ 0x180007BAC (-StringCchCatNA@@YAJPEAD_KPEBD1@Z.c)
 *     ?IsEscapedOctetW@@YAHPEBG@Z @ 0x180007C80 (-IsEscapedOctetW@@YAHPEBG@Z.c)
 *     ?TranslateEscapedOctetW@@YAEPEBG@Z @ 0x180007CC8 (-TranslateEscapedOctetW@@YAEPEBG@Z.c)
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18002FD40 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180037518 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlUnescapeW(PWSTR pszUrl, PWSTR pszUnescaped, DWORD *pcchUnescaped, DWORD dwFlags)
{
  PWSTR v4; // r13
  PWSTR v5; // rbx
  int v6; // r14d
  HRESULT Error; // esi
  unsigned int v8; // eax
  unsigned __int64 v9; // r15
  unsigned int v10; // eax
  __int64 v11; // rdi
  __int64 v12; // rcx
  _WORD *v13; // r8
  _WORD *v14; // rax
  unsigned __int16 *v15; // rbx
  WCHAR *lpWideCharStr; // rdi
  __int64 v17; // r15
  unsigned __int16 v18; // ax
  __int64 v19; // rdx
  __int64 v20; // rdx
  unsigned __int16 v21; // dx
  unsigned __int16 v22; // r9
  char v23; // dl
  char v24; // cl
  unsigned __int8 v25; // cl
  __int64 v26; // r14
  signed __int64 v28; // rbx
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  unsigned __int64 v31; // r12
  char *v32; // rdx
  WCHAR v33; // ax
  PWSTR v34; // rax
  _WORD *v35; // rax
  _WORD *v36; // rdx
  _WORD *v37; // rcx
  void *v38; // r12
  _WORD *v39; // rax
  bool v40; // zf
  CHAR *v41; // r10
  const unsigned __int16 *v42; // rcx
  char v43; // al
  __int64 v44; // rdx
  int v45; // eax
  char v46; // al
  bool v47; // cc
  unsigned __int16 v48; // ax
  char v49; // r9
  DWORD v50; // [rsp+30h] [rbp-D0h]
  char v52[8]; // [rsp+48h] [rbp-B8h] BYREF
  CHAR MultiByteStr[72]; // [rsp+50h] [rbp-B0h] BYREF
  HLOCAL v54; // [rsp+98h] [rbp-68h]
  unsigned __int64 v55; // [rsp+A0h] [rbp-60h]
  _WORD v56[68]; // [rsp+B0h] [rbp-50h] BYREF
  HLOCAL hMem; // [rsp+138h] [rbp+38h]
  unsigned int v58; // [rsp+140h] [rbp+40h]

  v50 = dwFlags;
  v4 = pszUnescaped;
  v5 = pszUrl;
  if ( (dwFlags & 0x100000) != 0 )
    return SHUrlUnescapeW(pszUrl, dwFlags);
  if ( !pszUrl || !pcchUnescaped || !*pcchUnescaped || !pszUnescaped )
    return -2147024809;
  v6 = 0;
  v56[0] = 0;
  Error = 1;
  hMem = v56;
  v58 = 65;
  if ( *pszUrl )
  {
    v8 = lstrlenW(pszUrl);
    v9 = v8;
    if ( !v8 )
    {
      Error = ResultFromKnownLastError();
      goto LABEL_23;
    }
    v10 = v58;
    Error = 0;
    LODWORD(v11) = v58;
    if ( (int)v9 + 1 > v58 )
    {
      do
        v11 = (unsigned int)(4 * v11);
      while ( (int)v9 + 1 > (unsigned int)v11 );
      if ( (_DWORD)v11 != v58 )
      {
        v26 = (unsigned int)v11;
        if ( !is_mul_ok((unsigned int)v11, 2uLL) )
        {
          Error = -2147024362;
          goto LABEL_45;
        }
        v35 = LocalAlloc(0x40u, 2LL * (unsigned int)v11);
        v36 = v35;
        if ( !v35 )
        {
          Error = -2147024882;
          goto LABEL_45;
        }
        if ( (unsigned __int64)(v11 - 1) > 0x7FFFFFFE )
        {
          v6 = 0;
          Error = -2147024809;
          v38 = v35;
          if ( (_DWORD)v11 )
            *v35 = 0;
        }
        else
        {
          v37 = hMem;
          v38 = v35;
          do
          {
            if ( !(2147483646LL - (unsigned int)v11 + v26) )
              break;
            if ( !*v37 )
              break;
            *v36++ = *v37++;
            --v26;
          }
          while ( v26 );
          v39 = v36 - 1;
          Error = -2147024774;
          if ( v26 )
            v39 = v36;
          v40 = v26 == 0;
          v6 = 0;
          if ( !v40 )
            Error = 0;
          *v39 = 0;
        }
        if ( hMem != v56 )
          LocalFree(hMem);
        v10 = v11;
        hMem = v38;
        v58 = v11;
        v56[0] = 0;
      }
    }
    if ( Error < 0 )
      goto LABEL_23;
    v12 = v10;
    if ( (unsigned __int64)v10 - 1 > 0x7FFFFFFE )
    {
      Error = -2147024809;
      if ( !v10 )
      {
LABEL_23:
        dwFlags = v50;
        goto LABEL_24;
      }
    }
    else
    {
      if ( v9 <= 0x7FFFFFFE )
      {
        v13 = hMem;
        do
        {
          if ( !(v9 - v10 + v12) )
            break;
          if ( !*v5 )
            break;
          *v13++ = *v5++;
          --v12;
        }
        while ( v12 );
        v14 = v13 - 1;
        Error = -2147024774;
        if ( v12 )
        {
          v14 = v13;
          Error = 0;
        }
        goto LABEL_22;
      }
      Error = -2147024809;
    }
    v14 = hMem;
LABEL_22:
    *v14 = 0;
    goto LABEL_23;
  }
LABEL_24:
  if ( Error >= 0 )
  {
    v15 = (unsigned __int16 *)hMem;
    Error = 0;
    lpWideCharStr = (WCHAR *)hMem;
    v17 = -1LL;
    while ( 1 )
    {
      if ( Error < 0 )
        goto LABEL_45;
      v18 = *v15;
      if ( !*v15 )
        goto LABEL_51;
      if ( (v18 == 35 || v18 == 63) && (dwFlags & 0x2000000) != 0 )
        break;
      if ( v18 == 37
        && (v19 = v15[1], (unsigned __int16)(v19 - 32) <= 0x5Fu)
        && (byte_1802A4C10[2 * v19 - 64] & 2) != 0
        && (v20 = v15[2], (unsigned __int16)(v20 - 32) <= 0x5Fu)
        && (byte_1802A4C10[2 * v20 - 64] & 2) != 0 )
      {
        if ( (dwFlags & 0x40000) != 0 )
        {
          v41 = MultiByteStr;
          MultiByteStr[0] = 0;
          v54 = MultiByteStr;
          LODWORD(v55) = 65;
          while ( *v15 && IsEscapedOctetW(v15) )
          {
            v43 = TranslateEscapedOctetW(v42);
            if ( !v43 )
            {
              Error = -2147024809;
              goto LABEL_92;
            }
            v52[0] = v43;
            v44 = -1LL;
            do
              ++v44;
            while ( v41[v44] );
            Error = ShStrA::SetSize((ShStrA *)MultiByteStr, (int)v44 + 2);
            if ( Error >= 0 )
              Error = StringCchCatNA((char *)v54, (unsigned int)v55, v52, 1uLL);
            v41 = (CHAR *)v54;
            v15 += 3;
            ++v6;
            if ( Error < 0 )
              goto LABEL_92;
          }
          if ( v6 > 0 )
          {
            v45 = MultiByteToWideChar(0xFDE9u, 0, v41, v6 + 1, lpWideCharStr, v6 + 1);
            v41 = (CHAR *)v54;
            lpWideCharStr += v45 - 1;
          }
LABEL_92:
          dwFlags = v50;
          v6 = 0;
          if ( v41 != MultiByteStr )
          {
            LocalFree(v41);
            dwFlags = v50;
          }
        }
        else
        {
          v21 = v15[1];
          if ( (unsigned __int16)(v21 - 48) > 9u )
          {
            if ( (unsigned __int16)(v21 - 65) > 5u )
            {
              v46 = v21 - 87;
              v47 = (unsigned __int16)(v21 - 97) <= 5u;
              LOBYTE(v21) = -1;
              if ( v47 )
                LOBYTE(v21) = v46;
            }
            else
            {
              LOBYTE(v21) = v21 - 55;
            }
          }
          v22 = v15[2];
          v23 = 16 * v21;
          v24 = v22 - 48;
          if ( (unsigned __int16)(v22 - 48) > 9u )
          {
            if ( (unsigned __int16)(v22 - 65) > 5u )
            {
              v48 = v22 - 97;
              v24 = -1;
              v49 = v22 - 87;
              if ( v48 <= 5u )
                v24 = v49;
            }
            else
            {
              v24 = v22 - 55;
            }
          }
          dwFlags = v50;
          v25 = v23 + v24;
          if ( v25 )
          {
            *lpWideCharStr++ = v25;
            v15 += 3;
          }
          else
          {
            Error = -2147024809;
          }
        }
      }
      else
      {
        ++v15;
        *lpWideCharStr++ = v18;
      }
    }
    v28 = (char *)v15 - (char *)lpWideCharStr;
    do
    {
      *lpWideCharStr++ = v18;
      v18 = *(WCHAR *)((char *)lpWideCharStr + v28);
    }
    while ( v18 );
LABEL_51:
    *lpWideCharStr = 0;
    Error = 0;
    do
      ++v17;
    while ( *((_WORD *)hMem + v17) );
    v29 = *pcchUnescaped;
    if ( (unsigned int)v29 > (unsigned int)v17 )
    {
      v30 = *pcchUnescaped;
      if ( (_DWORD)v29 )
      {
        if ( v29 <= 0x7FFFFFFF )
        {
          v31 = 2147483646 - v29;
          v32 = (char *)((_BYTE *)hMem - (_BYTE *)v4);
          do
          {
            if ( !(v31 + v30) )
              break;
            v33 = *(PWSTR)((char *)v4 + (_QWORD)v32);
            if ( !v33 )
              break;
            *v4++ = v33;
            --v30;
          }
          while ( v30 );
          v34 = v4 - 1;
          if ( v30 )
            v34 = v4;
          *v34 = 0;
          *pcchUnescaped = v17;
          goto LABEL_45;
        }
        *v4 = 0;
      }
    }
    else
    {
      Error = -2147467261;
    }
    *pcchUnescaped = v17 + ((unsigned int)Error >> 31);
  }
LABEL_45:
  if ( hMem != v56 )
    LocalFree(hMem);
  return Error;
}
