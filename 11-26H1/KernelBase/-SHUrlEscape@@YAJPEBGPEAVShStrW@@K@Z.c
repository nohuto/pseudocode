/*
 * XREFs of ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002D7A8
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180013800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x180018A9C (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     UrlEscapeW @ 0x18002D670 (UrlEscapeW.c)
 *     UrlEscapeA @ 0x180138DB0 (UrlEscapeA.c)
 * Callees:
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18001BB88 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18001C300 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18001D580 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002B900 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C4AC (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18002CE60 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x18002D240 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x18002DCD0 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x18002F3C0 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall SHUrlEscape(unsigned __int16 *a1, struct ShStrW *a2, unsigned int a3)
{
  unsigned int v3; // edi
  struct ShStrW *v4; // r15
  const unsigned __int16 *v5; // rbx
  unsigned int v6; // eax
  unsigned int v7; // r8d
  unsigned int v8; // edi
  unsigned __int16 *v9; // r12
  unsigned int v10; // r14d
  bool v11; // zf
  int v12; // eax
  unsigned int v13; // r8d
  unsigned int v14; // r13d
  const WCHAR *v15; // rbx
  unsigned int NeededSize; // eax
  unsigned int v17; // r12d
  int v18; // r14d
  unsigned __int16 *v20; // rdi
  unsigned __int16 *v21; // r8
  int v22; // eax
  unsigned int v23; // ebx
  unsigned __int16 *v24; // rax
  unsigned int v26; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v27; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v28[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v29; // [rsp+48h] [rbp-B8h] BYREF
  ShStrW *v30; // [rsp+50h] [rbp-B0h]
  int v31; // [rsp+60h] [rbp-A0h] BYREF
  LPWSTR v32; // [rsp+68h] [rbp-98h]
  int v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+78h] [rbp-88h]
  HLOCAL v35; // [rsp+80h] [rbp-80h]
  unsigned int v36; // [rsp+88h] [rbp-78h]
  __int64 v37; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+A8h] [rbp-58h]
  LPWSTR v39[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v40; // [rsp+C0h] [rbp-40h]
  __int64 v41; // [rsp+C8h] [rbp-38h]
  LPCWSTR lpString; // [rsp+D0h] [rbp-30h]
  unsigned int v43; // [rsp+D8h] [rbp-28h]
  __int64 v44; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+F8h] [rbp-8h]
  _WORD v46[68]; // [rsp+100h] [rbp+0h] BYREF
  HLOCAL hMem; // [rsp+188h] [rbp+88h]
  int v48; // [rsp+190h] [rbp+90h]
  _WORD v49[68]; // [rsp+1A0h] [rbp+A0h] BYREF
  HLOCAL v50; // [rsp+228h] [rbp+128h]
  int v51; // [rsp+230h] [rbp+130h]
  _WORD v52[68]; // [rsp+240h] [rbp+140h] BYREF
  HLOCAL v53; // [rsp+2C8h] [rbp+1C8h]
  int v54; // [rsp+2D0h] [rbp+1D0h]

  v49[0] = 0;
  v50 = v49;
  v3 = a3;
  v30 = a2;
  v4 = a2;
  v51 = 65;
  v5 = a1;
  if ( !a1 || !a2 )
    return 2147942487LL;
  if ( (a3 & 0x4000000) != 0 )
  {
    v23 = EscapeSpaces(a1, (unsigned __int16 **)a2, a3);
    if ( v50 != v49 )
      LocalFree(v50);
    return v23;
  }
  if ( (a3 & 0x2000) == 0 )
  {
    ShStrW::Reset(a2);
    if ( ShStrW::SetStr((ShStrW *)v49, v5, v13) < 0 )
    {
      v18 = -2147024882;
LABEL_35:
      if ( v50 != v49 )
        LocalFree(v50);
      return (unsigned int)v18;
    }
    memset_0(v39, 0, 0x50uLL);
    v52[0] = 0;
    v54 = 65;
    v53 = v52;
    BreakUrls((unsigned __int16 *)v50, v39, 0LL, 0LL, 0LL, 0);
    memset_0(&v31, 0, 0x50uLL);
    v14 = v43;
    v32 = v39[1];
    v33 = v40;
    v34 = v41;
    if ( v43 )
    {
      v15 = lpString;
      NeededSize = EscapeSegmentsGetNeededSize(lpString, v43, v3);
      v17 = NeededSize;
      if ( NeededSize )
      {
        v18 = ShStrW::SetSize((ShStrW *)v52, NeededSize);
        if ( v18 >= 0 )
        {
          v20 = (unsigned __int16 *)v53;
          v29 = (unsigned __int16 *)v53;
          v28[0] = v17;
          v35 = v53;
          v36 = 0;
          v26 = 0;
          v27 = 0;
          if ( !v15 || !v14 )
            goto LABEL_58;
          if ( *v15 == 8 )
          {
            v15 = NextLiveSegment(v15, &v27, v14);
            v26 = v27;
          }
          if ( v15 )
          {
LABEL_44:
            if ( *v15 == 8 )
            {
              v3 = a3;
            }
            else
            {
              v21 = v20;
              v3 = a3;
              EscapeString(v15, a3, v21, v17, &v29, v28);
              ++v36;
              while ( 1 )
              {
                v22 = 0;
                if ( *v15 != 8 )
                  goto LABEL_47;
                do
                {
                  ++v15;
                  ++v22;
                }
                while ( *v15 == 8 );
                if ( !v22 )
LABEL_47:
                  v22 = 1;
                v26 += v22;
                if ( v26 >= v14 )
                  break;
                v15 += lstrlenW(v15) + 1;
                if ( !v15 || *v15 != 8 )
                {
                  if ( !v15 )
                    break;
                  v20 = v29;
                  v17 = v28[0];
                  goto LABEL_44;
                }
              }
            }
            v4 = v30;
          }
          else
          {
LABEL_58:
            v3 = a3;
          }
        }
      }
      else
      {
        v18 = 0;
        v36 = v14;
        v35 = (HLOCAL)v15;
      }
      if ( v18 < 0 )
        goto LABEL_33;
    }
    else
    {
      v36 = 0;
      v35 = 0LL;
    }
    v37 = v44;
    v38 = v45;
    v31 = (int)v39[0];
    v18 = BuildUrl((struct _UrlParts *)&v31, v3, v4);
LABEL_33:
    if ( v53 != v52 )
      LocalFree(v53);
    goto LABEL_35;
  }
  memset_0(v39, 0, 0x50uLL);
  v48 = 65;
  v46[0] = 0;
  hMem = v46;
  v6 = EscapeSegmentsGetNeededSize(v5, 1u, v3);
  v8 = v6;
  if ( v6 )
  {
    if ( (int)ShStrW::SetSize((ShStrW *)v46, v6) < 0 )
    {
      v5 = lpString;
    }
    else
    {
      v9 = (unsigned __int16 *)hMem;
      v10 = 0;
      v11 = *v5 == 8;
      v29 = (unsigned __int16 *)hMem;
      v27 = v8;
      *(_QWORD *)v28 = hMem;
      v26 = 0;
      if ( v11 )
      {
        v24 = NextLiveSegment(v5, &v26, 1u);
        v10 = v26;
        v5 = v24;
      }
      if ( v5 )
      {
LABEL_10:
        if ( *v5 != 8 )
        {
          EscapeString(v5, a3, v9, v8, &v29, &v27);
          while ( 1 )
          {
            v12 = 0;
            if ( *v5 != 8 )
              goto LABEL_13;
            do
            {
              ++v5;
              ++v12;
            }
            while ( *v5 == 8 );
            if ( !v12 )
LABEL_13:
              v12 = 1;
            v10 += v12;
            if ( v10 )
              break;
            v5 += lstrlenW(v5) + 1;
            if ( !v5 || *v5 != 8 )
            {
              if ( !v5 )
                break;
              v9 = v29;
              v8 = v27;
              goto LABEL_10;
            }
          }
        }
      }
      v5 = *(const unsigned __int16 **)v28;
    }
  }
  ShStrW::SetStr(v30, v5, v7);
  if ( hMem != v46 )
    LocalFree(hMem);
  v46[0] = 0;
  hMem = v46;
  v48 = 65;
  if ( v50 != v49 )
    LocalFree(v50);
  return 0LL;
}
