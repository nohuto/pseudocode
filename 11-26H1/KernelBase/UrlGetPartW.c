/*
 * XREFs of UrlGetPartW @ 0x18001B730
 * Callers:
 *     <none>
 * Callees:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18001D580 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x18002F3C0 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180031B90 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z @ 0x1800DDFB0 (-BreakLogon@@YAXPEAGPEAU_LOGON@@@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlGetPartW(PCWSTR pszIn, PWSTR pszOut, DWORD *pcchOut, DWORD dwPart, DWORD dwFlags)
{
  PWSTR v7; // rsi
  HRESULT v8; // ebx
  unsigned int v9; // r8d
  unsigned __int16 *v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  WCHAR *v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax
  PWSTR v17; // rcx
  DWORD v18; // edi
  const unsigned __int16 *v19; // rdx
  DWORD v20; // edi
  DWORD v21; // edi
  __int128 v22; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v23[2]; // [rsp+40h] [rbp-C0h]
  char v24[8]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v25; // [rsp+58h] [rbp-A8h]
  int v26; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v27; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v28; // [rsp+90h] [rbp-70h]
  unsigned __int16 v29[8]; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v30[68]; // [rsp+B0h] [rbp-50h] BYREF
  HLOCAL hMem; // [rsp+138h] [rbp+38h]
  int v32; // [rsp+140h] [rbp+40h]
  _WORD v33[68]; // [rsp+150h] [rbp+50h] BYREF
  HLOCAL v34; // [rsp+1D8h] [rbp+D8h]
  int v35; // [rsp+1E0h] [rbp+E0h]

  v35 = 65;
  v33[0] = 0;
  v34 = v33;
  hMem = v30;
  v30[0] = 0;
  v32 = 65;
  v7 = pszOut;
  if ( !pszIn || !pszOut || !pcchOut || !*pcchOut || !dwPart )
  {
    v8 = -2147024809;
    goto LABEL_24;
  }
  v8 = ShStrW::SetStr((ShStrW *)v33, pszIn, (unsigned int)pcchOut);
  if ( v8 < 0 )
    goto LABEL_24;
  memset_0(v24, 0, 0x50uLL);
  BreakUrls((unsigned __int16 *)v34, (struct _UrlParts *)v24, 0LL, 0LL, 0LL, 0);
  if ( (dwFlags & 1) != 0 )
  {
    v8 = ShStrW::SetStr((ShStrW *)v30, v25, v9);
    if ( v8 < 0 )
      goto LABEL_18;
    v29[0] = 58;
    v8 = ShStrW::Append((ShStrW *)v30, v29, 1u);
    if ( v8 < 0 )
      goto LABEL_18;
  }
  else
  {
    if ( hMem != v30 )
      LocalFree(hMem);
    v30[0] = 0;
    hMem = v30;
    v32 = 65;
  }
  switch ( dwPart )
  {
    case 1u:
      v10 = v25;
LABEL_16:
      v11 = ShStrW::SetStr((ShStrW *)v30, v10, v9);
LABEL_17:
      v8 = v11;
      goto LABEL_18;
    case 2u:
      if ( v26 == 9 )
      {
        v10 = v27;
        goto LABEL_16;
      }
      break;
    case 3u:
    case 4u:
    case 5u:
      break;
    case 6u:
      v10 = v28;
      goto LABEL_16;
    default:
      v8 = -2147418113;
      goto LABEL_18;
  }
  v8 = -2147467259;
  if ( (v24[0] & 2) != 0 && v27 )
  {
    v22 = 0LL;
    *(_OWORD *)v23 = 0LL;
    BreakLogon(v27, (struct _LOGON *)&v22);
    v18 = dwPart - 2;
    if ( v18 )
    {
      v20 = v18 - 1;
      if ( v20 )
      {
        v21 = v20 - 1;
        if ( v21 )
        {
          if ( v21 != 1 )
            goto LABEL_18;
          v19 = v23[1];
        }
        else
        {
          v19 = (const unsigned __int16 *)*((_QWORD *)&v22 + 1);
        }
      }
      else
      {
        v19 = (const unsigned __int16 *)v22;
      }
    }
    else
    {
      v19 = v23[0];
    }
    v11 = ShStrW::Append((ShStrW *)v30, v19, 0xFFFFFFFF);
    goto LABEL_17;
  }
LABEL_18:
  if ( v8 >= 0 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( *((_WORD *)hMem + v12) );
    if ( *pcchOut > (unsigned int)v12 )
    {
      v8 = 0;
      if ( *pcchOut )
      {
        if ( *pcchOut > 0x7FFFFFFF )
        {
          *v7 = 0;
        }
        else
        {
          v14 = (WCHAR *)hMem;
          v15 = 2147483646LL;
          v16 = *pcchOut;
          do
          {
            if ( !v15 )
              break;
            if ( !*v14 )
              break;
            *v7++ = *v14++;
            --v15;
            --v16;
          }
          while ( v16 );
          v17 = v7 - 1;
          if ( v16 )
            v17 = v7;
          *v17 = 0;
        }
      }
    }
    else
    {
      v8 = -2147467261;
    }
    *pcchOut = v12 + ((unsigned int)v8 >> 31);
  }
LABEL_24:
  if ( hMem != v30 )
    LocalFree(hMem);
  hMem = v30;
  v30[0] = 0;
  v32 = 65;
  if ( v34 != v33 )
    LocalFree(v34);
  return v8;
}
