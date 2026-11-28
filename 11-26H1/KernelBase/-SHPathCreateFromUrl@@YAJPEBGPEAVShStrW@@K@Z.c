/*
 * XREFs of ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18001D0C0
 * Callers:
 *     PathCreateFromUrlW @ 0x18001CF80 (PathCreateFromUrlW.c)
 *     PathCreateFromUrlAlloc @ 0x180114A30 (PathCreateFromUrlAlloc.c)
 *     PathCreateFromUrlA @ 0x180138830 (PathCreateFromUrlA.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18001953C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18001BCB0 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18001C490 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x18001CB64 (-IsDrive@@YAHPEBG@Z.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x18001CD2C (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18001D580 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180031B90 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall SHPathCreateFromUrl(LPCWSTR lpString, struct ShStrW *a2, int a3)
{
  struct ShStrW *v3; // rax
  int v4; // esi
  _WORD *v6; // rcx
  unsigned int v8; // eax
  __int64 v9; // rsi
  unsigned int v10; // eax
  unsigned int i; // ebx
  _WORD *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rax
  _WORD *v15; // rcx
  int Error; // r12d
  __int64 v17; // rdx
  unsigned __int16 *v18; // rbx
  __int16 *v19; // rax
  __int16 j; // cx
  __int64 v22; // r14
  _WORD *v23; // r15
  _WORD *v24; // rcx
  __int64 v25; // rax
  _WORD *v26; // rdx
  _WORD *v27; // rcx
  _WORD *v28; // rax
  _DWORD v30[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v31; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v32; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v33; // [rsp+60h] [rbp-A0h]
  int v34; // [rsp+68h] [rbp-98h]
  _WORD v35[68]; // [rsp+A0h] [rbp-60h] BYREF
  HLOCAL hMem; // [rsp+128h] [rbp+28h]
  int v37; // [rsp+130h] [rbp+30h]

  v3 = (struct ShStrW *)*((_QWORD *)a2 + 17);
  v4 = a3;
  v6 = v35;
  v35[0] = 0;
  hMem = v35;
  v37 = 65;
  if ( v3 != a2 )
  {
    LocalFree(v3);
    v6 = hMem;
  }
  *(_WORD *)a2 = 0;
  *((_QWORD *)a2 + 17) = a2;
  *((_DWORD *)a2 + 36) = 65;
  if ( v6 != v35 )
    LocalFree(v6);
  hMem = v35;
  v35[0] = 0;
  v37 = 65;
  if ( !lpString || !*lpString )
    goto LABEL_25;
  v8 = lstrlenW(lpString);
  v9 = v8;
  if ( !v8 )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_23;
  }
  v10 = v37;
  for ( i = v37; (int)v9 + 1 > i; i *= 4 )
    ;
  if ( i != v37 )
  {
    v22 = i;
    if ( !is_mul_ok(i, 2uLL) )
    {
      Error = -2147024362;
      goto LABEL_23;
    }
    v23 = LocalAlloc(0x40u, 2LL * i);
    if ( !v23 )
    {
      Error = -2147024882;
      goto LABEL_23;
    }
    if ( i )
    {
      if ( i > 0x7FFFFFFF )
      {
        Error = -2147024809;
        *v23 = 0;
      }
      else
      {
        v24 = hMem;
        v25 = 2147483646LL;
        v26 = v23;
        do
        {
          if ( !v25 )
            break;
          if ( !*v24 )
            break;
          *v26++ = *v24++;
          --v25;
          --v22;
        }
        while ( v22 );
        v27 = v26 - 1;
        Error = -2147024774;
        if ( v22 )
        {
          v27 = v26;
          Error = 0;
        }
        *v27 = 0;
      }
    }
    else
    {
      Error = -2147024809;
    }
    if ( hMem != v35 )
      LocalFree(hMem);
    hMem = v23;
    v35[0] = 0;
    v37 = i;
    v10 = i;
    if ( Error < 0 )
      goto LABEL_23;
  }
  v12 = hMem;
  v13 = v10;
  if ( v10 )
  {
    if ( v10 > 0x7FFFFFFFuLL )
    {
      Error = -2147024809;
    }
    else
    {
      if ( (unsigned int)v9 <= 0x7FFFFFFE )
      {
        v14 = v9;
        do
        {
          if ( !v14 )
            break;
          if ( !*lpString )
            break;
          *v12++ = *lpString++;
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
        goto LABEL_23;
      }
      Error = -2147024809;
    }
    *(_WORD *)hMem = 0;
  }
  else
  {
    Error = -2147024809;
  }
LABEL_23:
  if ( Error < 0 )
    goto LABEL_41;
  v4 = a3;
LABEL_25:
  memset_0(v30, 0, 0x50uLL);
  BreakUrls((unsigned __int16 *)hMem, (struct _UrlParts *)v30, 0LL, 0LL, 0LL, 0);
  if ( v31 == 9 )
  {
    if ( v33 && IsDrive(v33) )
      v30[0] &= ~0x100u;
    v18 = v32;
    if ( v32 && !*v32 )
    {
      v18 = 0LL;
      v32 = 0LL;
    }
    v31 = 0;
    Error = 0;
    if ( v18 )
    {
      Error = ShStrW::Append(a2, L"//", 0xFFFFFFFF);
      if ( Error >= 0 )
        Error = ShStrW::Append(a2, v18, 0xFFFFFFFF);
    }
    if ( Error >= 0 )
    {
      if ( !v34 || (Error = BuildPath((struct _UrlParts *)v30, v17, a2), Error >= 0) )
      {
        v19 = (__int16 *)*((_QWORD *)a2 + 17);
        if ( (v4 & 0x10000) != 0 )
        {
          WininetFixFileSlashes(*((unsigned __int16 **)a2 + 17));
        }
        else
        {
          for ( j = *v19; j; ++v19 )
          {
            if ( j == 63 || j == 35 )
              break;
            if ( j == 47 )
              *v19 = 92;
            j = v19[1];
          }
        }
        if ( (v30[0] & 0x10000000) == 0 && (v4 & 0x20000) == 0 )
          Error = SHUrlUnescapeW(*((unsigned __int16 **)a2 + 17), v4);
        if ( Error >= 0 )
        {
          v28 = (_WORD *)*((_QWORD *)a2 + 17);
          if ( *v28 )
          {
            if ( v28[1] == 124 )
              v28[1] = 58;
          }
        }
      }
    }
  }
  else
  {
    Error = -2147024809;
  }
LABEL_41:
  if ( hMem != v35 )
    LocalFree(hMem);
  return (unsigned int)Error;
}
