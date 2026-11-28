/*
 * XREFs of UrlGetPartW @ 0x18002E9E0
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18000ABE0 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z @ 0x18002D120 (-BreakLogon@@YAXPEAGPEAU_LOGON@@@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002F320 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180030A40 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlGetPartW(PCWSTR pszIn, PWSTR pszOut, DWORD *pcchOut, DWORD dwPart, DWORD dwFlags)
{
  PWSTR v7; // rsi
  HRESULT v8; // ebx
  unsigned int v9; // r8d
  unsigned __int16 *v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r8
  char *v16; // r9
  WCHAR v17; // ax
  PWSTR v18; // rax
  DWORD v19; // edi
  const unsigned __int16 *v20; // rdx
  DWORD v21; // edi
  DWORD v22; // edi
  __int128 v23; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v24[2]; // [rsp+40h] [rbp-C0h]
  char v25[8]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v26; // [rsp+58h] [rbp-A8h]
  int v27; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v28; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v29; // [rsp+90h] [rbp-70h]
  unsigned __int16 v30[8]; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v31[68]; // [rsp+B0h] [rbp-50h] BYREF
  HLOCAL hMem; // [rsp+138h] [rbp+38h]
  int v33; // [rsp+140h] [rbp+40h]
  _WORD v34[68]; // [rsp+150h] [rbp+50h] BYREF
  HLOCAL v35; // [rsp+1D8h] [rbp+D8h]
  int v36; // [rsp+1E0h] [rbp+E0h]

  v36 = 65;
  v34[0] = 0;
  v35 = v34;
  hMem = v31;
  v31[0] = 0;
  v33 = 65;
  v7 = pszOut;
  if ( !pszIn || !pszOut || !pcchOut || !*pcchOut || !dwPart )
  {
    v8 = -2147024809;
    goto LABEL_23;
  }
  v8 = ShStrW::SetStr((ShStrW *)v34, pszIn, (unsigned int)pcchOut);
  if ( v8 < 0 )
    goto LABEL_23;
  memset_0(v25, 0, 0x50uLL);
  BreakUrls((unsigned __int16 *)v35, (struct _UrlParts *)v25, 0LL, 0LL, 0LL, 0);
  if ( (dwFlags & 1) != 0 )
  {
    v8 = ShStrW::SetStr((ShStrW *)v31, v26, v9);
    if ( v8 < 0 )
      goto LABEL_17;
    v30[0] = 58;
    v8 = ShStrW::Append((ShStrW *)v31, v30, 1u);
    if ( v8 < 0 )
      goto LABEL_17;
  }
  else
  {
    if ( hMem != v31 )
      LocalFree(hMem);
    v31[0] = 0;
    hMem = v31;
    v33 = 65;
  }
  switch ( dwPart )
  {
    case 1u:
      v10 = v26;
LABEL_15:
      v11 = ShStrW::SetStr((ShStrW *)v31, v10, v9);
LABEL_16:
      v8 = v11;
      goto LABEL_17;
    case 2u:
      if ( v27 == 9 )
      {
        v10 = v28;
        goto LABEL_15;
      }
      break;
    case 3u:
    case 4u:
    case 5u:
      break;
    case 6u:
      v10 = v29;
      goto LABEL_15;
    default:
      v8 = -2147418113;
      goto LABEL_17;
  }
  v8 = -2147467259;
  if ( (v25[0] & 2) != 0 && v28 )
  {
    v23 = 0LL;
    *(_OWORD *)v24 = 0LL;
    BreakLogon(v28, (struct _LOGON *)&v23);
    v19 = dwPart - 2;
    if ( v19 )
    {
      v21 = v19 - 1;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( v22 )
        {
          if ( v22 != 1 )
            goto LABEL_17;
          v20 = v24[1];
        }
        else
        {
          v20 = (const unsigned __int16 *)*((_QWORD *)&v23 + 1);
        }
      }
      else
      {
        v20 = (const unsigned __int16 *)v23;
      }
    }
    else
    {
      v20 = v24[0];
    }
    v11 = ShStrW::Append((ShStrW *)v31, v20, 0xFFFFFFFF);
    goto LABEL_16;
  }
LABEL_17:
  if ( v8 >= 0 )
  {
    v8 = 0;
    v12 = -1LL;
    do
      ++v12;
    while ( *((_WORD *)hMem + v12) );
    if ( *pcchOut > (unsigned int)v12 )
    {
      v14 = *pcchOut;
      if ( *pcchOut )
      {
        if ( v14 > 0x7FFFFFFF )
        {
          *v7 = 0;
        }
        else
        {
          v15 = 2147483646 - v14;
          v16 = (char *)((_BYTE *)hMem - (_BYTE *)v7);
          do
          {
            if ( !(v15 + v14) )
              break;
            v17 = *(PWSTR)((char *)v7 + (_QWORD)v16);
            if ( !v17 )
              break;
            *v7++ = v17;
            --v14;
          }
          while ( v14 );
          v18 = v7 - 1;
          if ( v14 )
            v18 = v7;
          *v18 = 0;
        }
      }
    }
    else
    {
      v8 = -2147467261;
    }
    *pcchOut = v12 + ((unsigned int)v8 >> 31);
  }
LABEL_23:
  if ( hMem != v31 )
    LocalFree(hMem);
  hMem = v31;
  v31[0] = 0;
  v33 = 65;
  if ( v35 != v34 )
    LocalFree(v35);
  return v8;
}
