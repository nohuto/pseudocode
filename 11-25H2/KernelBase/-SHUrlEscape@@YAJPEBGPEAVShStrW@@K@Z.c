/*
 * XREFs of ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180030E1C
 * Callers:
 *     UrlEscapeW @ 0x180030CC0 (UrlEscapeW.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800319C8 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180032130 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x180037134 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     UrlEscapeA @ 0x18012F240 (UrlEscapeA.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002D7B0 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002F320 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x1800303E4 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180030740 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180030A40 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180030C80 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x1800314C0 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x180031740 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1801146C0 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall SHUrlEscape(unsigned __int16 *a1, struct ShStrW *this, unsigned int a3)
{
  unsigned __int16 *v3; // rbx
  unsigned int v5; // eax
  unsigned int v6; // edi
  unsigned __int16 *v7; // r12
  unsigned int v8; // r14d
  WCHAR v9; // cx
  const WCHAR *v10; // rdi
  int v11; // eax
  unsigned int v12; // r15d
  unsigned __int16 *v13; // rbx
  int v14; // r14d
  unsigned int NeededSize; // eax
  unsigned int v16; // r12d
  unsigned __int16 *v18; // rdi
  const WCHAR *v19; // rdi
  WCHAR v20; // cx
  int v21; // eax
  unsigned int v22; // ebx
  unsigned __int16 *v23; // rax
  unsigned int v24; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v25[2]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v26; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v27; // [rsp+48h] [rbp-B8h] BYREF
  ShStrW *v28; // [rsp+50h] [rbp-B0h]
  int v29; // [rsp+60h] [rbp-A0h] BYREF
  LPWSTR v30; // [rsp+68h] [rbp-98h]
  int v31; // [rsp+70h] [rbp-90h]
  __int64 v32; // [rsp+78h] [rbp-88h]
  HLOCAL v33; // [rsp+80h] [rbp-80h]
  unsigned int v34; // [rsp+88h] [rbp-78h]
  __int64 v35; // [rsp+A0h] [rbp-60h]
  __int64 v36; // [rsp+A8h] [rbp-58h]
  LPWSTR v37[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v38; // [rsp+C0h] [rbp-40h]
  __int64 v39; // [rsp+C8h] [rbp-38h]
  LPCWSTR lpString; // [rsp+D0h] [rbp-30h]
  unsigned int v41; // [rsp+D8h] [rbp-28h]
  __int64 v42; // [rsp+F0h] [rbp-10h]
  __int64 v43; // [rsp+F8h] [rbp-8h]
  _WORD v44[68]; // [rsp+100h] [rbp+0h] BYREF
  HLOCAL v45; // [rsp+188h] [rbp+88h]
  int v46; // [rsp+190h] [rbp+90h]
  _WORD v47[68]; // [rsp+1A0h] [rbp+A0h] BYREF
  HLOCAL v48; // [rsp+228h] [rbp+128h]
  int v49; // [rsp+230h] [rbp+130h]
  _WORD v50[68]; // [rsp+240h] [rbp+140h] BYREF
  HLOCAL hMem; // [rsp+2C8h] [rbp+1C8h]
  int v52; // [rsp+2D0h] [rbp+1D0h]

  v3 = a1;
  v28 = this;
  v49 = 65;
  v47[0] = 0;
  v48 = v47;
  if ( !a1 || !this )
    return 2147942487LL;
  if ( (a3 & 0x4000000) != 0 )
  {
    v22 = EscapeSpaces(a1, this, a3);
    if ( v48 != v47 )
      LocalFree(v48);
    return v22;
  }
  if ( (a3 & 0x2000) == 0 )
  {
    ShStrW::Reset(this);
    if ( (int)ShStrW::SetStr((ShStrW *)v47, v3) < 0 )
    {
      v14 = -2147024882;
LABEL_27:
      if ( v48 != v47 )
        LocalFree(v48);
      return (unsigned int)v14;
    }
    memset_0(v37, 0, 0x50uLL);
    hMem = v50;
    v50[0] = 0;
    v52 = 65;
    BreakUrls((unsigned __int16 *)v48, v37, 0LL, 0LL, 0LL, 0);
    memset_0(&v29, 0, 0x50uLL);
    v12 = v41;
    v30 = v37[1];
    v31 = v38;
    v32 = v39;
    if ( v41 )
    {
      v13 = (unsigned __int16 *)lpString;
      v14 = 0;
      NeededSize = EscapeSegmentsGetNeededSize((unsigned __int16 *)lpString, v41, a3);
      v16 = NeededSize;
      if ( NeededSize )
      {
        v14 = ShStrW::SetSize((ShStrW *)v50, NeededSize);
        if ( v14 >= 0 )
        {
          v18 = (unsigned __int16 *)hMem;
          v27 = (unsigned __int16 *)hMem;
          v33 = hMem;
          v24 = 0;
          v26 = 0;
          v25[0] = v16;
          v34 = 0;
          if ( v13 )
          {
            if ( *v13 == 8 )
            {
              v13 = NextLiveSegment(v13, &v26, v12);
              v24 = v26;
            }
            if ( v13 )
            {
LABEL_41:
              if ( *v13 != 8 )
              {
                EscapeString(v13, a3, v18, v16, &v27, v25);
                ++v34;
                v19 = v13;
                v20 = *v13;
                while ( 1 )
                {
                  v21 = 0;
                  if ( v20 != 8 )
                    goto LABEL_44;
                  do
                  {
                    ++v19;
                    ++v21;
                  }
                  while ( *v19 == 8 );
                  if ( !v21 )
LABEL_44:
                    v21 = 1;
                  v24 += v21;
                  if ( v24 >= v41 )
                    break;
                  v19 += lstrlenW(v19) + 1;
                  if ( v19 )
                  {
                    v20 = *v19;
                    if ( *v19 == 8 )
                      continue;
                  }
                  v13 = (unsigned __int16 *)v19;
                  if ( !v19 )
                    break;
                  v18 = v27;
                  v16 = v25[0];
                  goto LABEL_41;
                }
              }
            }
          }
        }
      }
      else
      {
        v34 = v12;
        v33 = v13;
      }
      if ( v14 < 0 )
        goto LABEL_25;
    }
    else
    {
      v34 = 0;
      v33 = 0LL;
    }
    v35 = v42;
    v36 = v43;
    v29 = (int)v37[0];
    v14 = BuildUrl((struct _UrlParts *)&v29, a3, v28);
LABEL_25:
    if ( hMem != v50 )
      LocalFree(hMem);
    goto LABEL_27;
  }
  memset_0(v37, 0, 0x50uLL);
  v44[0] = 0;
  v45 = v44;
  v46 = 65;
  v5 = EscapeSegmentsGetNeededSize(v3, 1u, a3);
  v6 = v5;
  if ( v5 )
  {
    if ( (int)ShStrW::SetSize((ShStrW *)v44, v5) < 0 )
    {
      v3 = (unsigned __int16 *)lpString;
    }
    else
    {
      v7 = (unsigned __int16 *)v45;
      v8 = 0;
      v24 = 0;
      v27 = (unsigned __int16 *)v45;
      v26 = v6;
      *(_QWORD *)v25 = v45;
      if ( *v3 == 8 )
      {
        v23 = NextLiveSegment(v3, &v24, 1u);
        v8 = v24;
        v3 = v23;
      }
      if ( v3 )
      {
LABEL_10:
        if ( *v3 != 8 )
        {
          EscapeString(v3, a3, v7, v6, &v27, &v26);
          v9 = *v3;
          v10 = v3;
          while ( 1 )
          {
            v11 = 0;
            if ( v9 != 8 )
              goto LABEL_13;
            do
            {
              ++v10;
              ++v11;
            }
            while ( *v10 == 8 );
            if ( !v11 )
LABEL_13:
              v11 = 1;
            v8 += v11;
            if ( v8 )
              break;
            v10 += lstrlenW(v10) + 1;
            if ( v10 )
            {
              v9 = *v10;
              if ( *v10 == 8 )
                continue;
            }
            v3 = (unsigned __int16 *)v10;
            if ( !v10 )
              break;
            v7 = v27;
            v6 = v26;
            goto LABEL_10;
          }
        }
      }
      v3 = *(unsigned __int16 **)v25;
    }
  }
  ShStrW::SetStr(v28, v3);
  if ( v45 != v44 )
    LocalFree(v45);
  v45 = v44;
  v44[0] = 0;
  v46 = 65;
  if ( v48 != v47 )
    LocalFree(v48);
  return 0LL;
}
