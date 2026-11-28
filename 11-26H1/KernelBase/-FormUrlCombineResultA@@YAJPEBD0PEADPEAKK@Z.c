/*
 * XREFs of ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x180018A9C
 * Callers:
 *     UrlCombineA @ 0x1800187E0 (UrlCombineA.c)
 * Callees:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180013800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180014AC0 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBDK@Z @ 0x180018E50 (-SetStr@ShStrW@@QEAAJPEBDK@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180019694 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180019D4C (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18001AFE8 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18002CE60 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002D7A8 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x1800F0DDC (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall FormUrlCombineResultA(LPCCH lpMultiByteStr, LPCCH a2, char *a3, unsigned int *a4, unsigned int a5)
{
  unsigned int v8; // edi
  unsigned int v9; // r8d
  int v10; // r9d
  const unsigned __int16 *i; // rax
  _WORD *v12; // rax
  int v13; // eax
  int v14; // ebx
  unsigned int v15; // r8d
  int v16; // eax
  _BYTE *v17; // rcx
  __int64 v18; // r10
  unsigned int v19; // r11d
  unsigned int v21; // eax
  int v22; // eax
  const WCHAR *v23; // rbx
  int v24; // edi
  unsigned int v25; // r8d
  const WCHAR *v26; // rbx
  unsigned int v27; // r8d
  _QWORD v28[3]; // [rsp+20h] [rbp-E0h] BYREF
  int v29; // [rsp+38h] [rbp-C8h]
  __int64 v30; // [rsp+3Ch] [rbp-C4h]
  const unsigned __int16 *v31[3]; // [rsp+48h] [rbp-B8h] BYREF
  int v32; // [rsp+60h] [rbp-A0h]
  __int64 v33; // [rsp+64h] [rbp-9Ch]
  _WORD v34[68]; // [rsp+70h] [rbp-90h] BYREF
  HLOCAL v35; // [rsp+F8h] [rbp-8h]
  int v36; // [rsp+100h] [rbp+0h]
  _BYTE v37[72]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE *v38; // [rsp+158h] [rbp+58h]
  int v39; // [rsp+160h] [rbp+60h]
  _BYTE v40[72]; // [rsp+170h] [rbp+70h] BYREF
  HLOCAL hMem; // [rsp+1B8h] [rbp+B8h]
  int v42; // [rsp+1C0h] [rbp+C0h]
  _WORD v43[68]; // [rsp+1D0h] [rbp+D0h] BYREF
  HLOCAL v44; // [rsp+258h] [rbp+158h]
  int v45; // [rsp+260h] [rbp+160h]
  unsigned __int16 *v46[17]; // [rsp+270h] [rbp+170h] BYREF
  HLOCAL v47; // [rsp+2F8h] [rbp+1F8h]
  int v48; // [rsp+300h] [rbp+200h]
  _WORD v49[68]; // [rsp+310h] [rbp+210h] BYREF
  LPCWCH lpWideCharStr; // [rsp+398h] [rbp+298h]
  int v51; // [rsp+3A0h] [rbp+2A0h]
  int v52; // [rsp+3B0h] [rbp+2B0h] BYREF
  __int64 v53; // [rsp+3B4h] [rbp+2B4h]
  __int64 v54; // [rsp+3C0h] [rbp+2C0h]
  unsigned int v55; // [rsp+3C8h] [rbp+2C8h]
  int v56; // [rsp+3D0h] [rbp+2D0h]
  int v57; // [rsp+3D4h] [rbp+2D4h]
  int v58; // [rsp+3D8h] [rbp+2D8h]
  __int64 v59; // [rsp+3DCh] [rbp+2DCh]
  int v60; // [rsp+3E4h] [rbp+2E4h]
  char v61; // [rsp+3EAh] [rbp+2EAh] BYREF
  HLOCAL v62; // [rsp+5F0h] [rbp+4F0h]

  v8 = a5 ^ 0x20000000;
  v44 = v43;
  if ( (a5 & 0x24000000) != 0x24000000 )
    v8 = a5;
  v35 = v34;
  v43[0] = 0;
  v34[0] = 0;
  v45 = 65;
  v36 = 65;
  if ( (int)ShStrW::SetStr((ShStrW *)v43, lpMultiByteStr, 0x24000000u) < 0
    || (int)ShStrW::SetStr((ShStrW *)v34, a2, v9) < 0 )
  {
    if ( v35 != v34 )
      LocalFree(v35);
    v35 = v34;
    v34[0] = 0;
    v36 = 65;
    if ( v44 != v43 )
      LocalFree(v44);
    return 2147942414LL;
  }
  else
  {
    v10 = v8;
    if ( (v8 & 0x10000000) != 0 )
    {
      v10 = v8 ^ 0x20000000;
      if ( (v8 & 0x20000000) == 0 )
        v10 = v8;
      if ( (v8 & 0x4000000) != 0 )
        v10 ^= 0x4000000u;
    }
    for ( i = (const unsigned __int16 *)v44; *i && *i <= 0x20u; ++i )
      ;
    v31[0] = i;
    v31[1] = i;
    v12 = v35;
    v31[2] = 0LL;
    v32 = 0;
    v33 = 1LL;
    while ( *v12 && *v12 <= 0x20u )
      ++v12;
    v28[0] = v12;
    v28[1] = v12;
    v28[2] = 0LL;
    v62 = &v61;
    v29 = 0;
    v30 = 1LL;
    v55 = 256;
    v53 = 1LL;
    v54 = 0LL;
    v52 = 0;
    v57 = v10;
    v56 = v10;
    v58 = 0;
    v59 = 1LL;
    v60 = 0;
    v13 = BlendUrls(v31, (struct URL *)v28, (unsigned __int16 **)&v52, v10);
    v14 = v13;
    if ( v13 >= 0 )
    {
      v37[0] = 0;
      v38 = v37;
      v39 = 65;
      if ( (v8 & 0x10000000) != 0 && (v8 & 0x24000000) != 0 )
      {
        lpWideCharStr = v49;
        v49[0] = 0;
        v51 = 65;
        v22 = SHUrlEscape((const unsigned __int16 *)v62, (struct ShStrW *)v49, v8);
        v23 = lpWideCharStr;
        v24 = v22;
        ShStrA::Reset((ShStrA *)v37);
        v14 = ShStrA::_SetStr((ShStrA *)v37, v23, v25);
        if ( !v14 )
          v14 = v24;
        ShStrW::Reset((ShStrW *)v49);
      }
      else
      {
        v26 = (const WCHAR *)v62;
        ShStrA::Reset((ShStrA *)v37);
        v14 = ShStrA::_SetStr((ShStrA *)v37, v26, v27);
      }
      if ( v14 >= 0 )
        v14 = CopyOutA((struct ShStrA *)v37, a3, a4);
      ShStrA::Reset((ShStrA *)v37);
    }
    else if ( v13 == -2147467259 )
    {
      v47 = v46;
      LOWORD(v46[0]) = 0;
      v48 = 65;
      v14 = SHUrlParse((const unsigned __int16 *)v44, (const unsigned __int16 *)v35, v46, v8);
      if ( v14 >= 0 )
      {
        hMem = v40;
        v40[0] = 0;
        v42 = 65;
        v16 = ShStrA::_SetStr((ShStrA *)v40, (LPCWCH)v47, v15);
        if ( v16 && (v14 = v16, v16 < 0) )
        {
          v17 = hMem;
        }
        else
        {
          v17 = hMem;
          v18 = -1LL;
          do
            ++v18;
          while ( *((_BYTE *)hMem + v18) );
          if ( *a4 > (unsigned int)v18 && a3 )
          {
            v21 = StringCchCopyA(a3, *a4, (const char *)hMem);
            v17 = hMem;
            v19 = v21;
          }
          else
          {
            v19 = -2147467261;
          }
          *a4 = v18 + (v19 >> 31);
          if ( v19 )
            v14 = v19;
        }
        if ( v17 != v40 )
          LocalFree(v17);
      }
      if ( v47 != v46 )
        LocalFree(v47);
    }
    if ( v55 > 0x100 )
      LocalFree(v62);
    if ( v35 != v34 )
      LocalFree(v35);
    v35 = v34;
    v34[0] = 0;
    v36 = 65;
    if ( v44 != v43 )
      LocalFree(v44);
    return (unsigned int)v14;
  }
}
