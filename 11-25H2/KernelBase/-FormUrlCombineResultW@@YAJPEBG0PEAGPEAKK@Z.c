/*
 * XREFs of ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180032130
 * Callers:
 *     UrlCombineW @ 0x180031E60 (UrlCombineW.c)
 *     UrlCanonicalizeW @ 0x180031F10 (UrlCanonicalizeW.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180030E1C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800319C8 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032570 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall FormUrlCombineResultW(
        WCHAR *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int *a4,
        unsigned int a5)
{
  unsigned int v5; // esi
  unsigned int v10; // r9d
  WCHAR v11; // cx
  WCHAR *i; // rax
  unsigned __int16 *v13; // rcx
  unsigned __int16 v14; // ax
  int v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // edi
  int v19; // eax
  unsigned __int16 **v20; // rdx
  __int64 v21; // rax
  unsigned __int64 v22; // rcx
  unsigned __int16 **v23; // rax
  int v24; // eax
  __int64 v25; // rax
  unsigned __int64 v26; // rcx
  __int64 v27; // r8
  unsigned __int64 v28; // r9
  signed __int64 v29; // r10
  unsigned __int16 v30; // cx
  unsigned __int16 *v31; // rcx
  __int64 v32; // r8
  unsigned __int64 v33; // r9
  signed __int64 v34; // r10
  unsigned __int16 v35; // cx
  unsigned __int16 *v36; // rcx
  _QWORD v37[3]; // [rsp+20h] [rbp-E0h] BYREF
  int v38; // [rsp+38h] [rbp-C8h]
  __int64 v39; // [rsp+3Ch] [rbp-C4h]
  _QWORD v40[3]; // [rsp+48h] [rbp-B8h] BYREF
  int v41; // [rsp+60h] [rbp-A0h]
  __int64 j; // [rsp+64h] [rbp-9Ch]
  _WORD v43[68]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 **v44; // [rsp+F8h] [rbp-8h]
  int v45; // [rsp+100h] [rbp+0h]
  unsigned __int16 *v46[17]; // [rsp+110h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+198h] [rbp+98h]
  int v48; // [rsp+1A0h] [rbp+A0h]
  int v49; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v50; // [rsp+1B4h] [rbp+B4h]
  __int64 v51; // [rsp+1C0h] [rbp+C0h]
  unsigned int v52; // [rsp+1C8h] [rbp+C8h]
  unsigned int v53; // [rsp+1D0h] [rbp+D0h]
  unsigned int v54; // [rsp+1D4h] [rbp+D4h]
  int v55; // [rsp+1D8h] [rbp+D8h]
  __int64 v56; // [rsp+1DCh] [rbp+DCh]
  int v57; // [rsp+1E4h] [rbp+E4h]
  char v58; // [rsp+1EAh] [rbp+EAh] BYREF
  void *Src; // [rsp+3F0h] [rbp+2F0h]

  v5 = a5;
  if ( (a5 & 0x24000000) == 0x24000000 )
    v5 = a5 ^ 0x20000000;
  v10 = v5;
  if ( (v5 & 0x10000000) != 0 )
  {
    v10 = v5 ^ 0x20000000;
    if ( (v5 & 0x20000000) == 0 )
      v10 = v5;
    if ( (v5 & 0x4000000) != 0 )
      v10 ^= 0x4000000u;
  }
  v11 = *a1;
  for ( i = a1; v11; ++i )
  {
    if ( v11 > 0x20u )
      break;
    v11 = i[1];
  }
  v40[0] = i;
  v40[1] = i;
  v13 = a2;
  v14 = *a2;
  v40[2] = 0LL;
  v41 = 0;
  for ( j = 1LL; v14; ++v13 )
  {
    if ( v14 > 0x20u )
      break;
    v14 = v13[1];
  }
  v37[0] = v13;
  v37[1] = v13;
  Src = &v58;
  v37[2] = 0LL;
  v38 = 0;
  v39 = 1LL;
  v52 = 256;
  v50 = 1LL;
  v51 = 0LL;
  v49 = 0;
  v54 = v10;
  v53 = v10;
  v55 = 0;
  v56 = 1LL;
  v57 = 0;
  v15 = BlendUrls((struct URL *)v40, (struct URL *)v37, (struct URL_STRING *)&v49, v10);
  v16 = v15;
  if ( v15 < 0 )
  {
    if ( v15 != -2147467259 )
      goto LABEL_12;
    LOWORD(v46[0]) = 0;
    hMem = v46;
    v48 = 65;
    v19 = SHUrlParse(a1, a2, v46, v5);
    v20 = (unsigned __int16 **)hMem;
    v16 = v19;
    if ( v19 >= 0 )
    {
      v21 = -1LL;
      do
        ++v21;
      while ( *((_WORD *)hMem + v21) );
      v22 = *a4;
      if ( (unsigned int)v22 > (unsigned int)v21 && a3 )
      {
        v27 = *a4;
        if ( (_DWORD)v22 )
        {
          if ( v22 <= 0x7FFFFFFF )
          {
            v28 = 2147483646 - v22;
            v29 = (_BYTE *)hMem - (_BYTE *)a3;
            do
            {
              if ( !(v28 + v27) )
                break;
              v30 = *(unsigned __int16 *)((char *)a3 + v29);
              if ( !v30 )
                break;
              *a3++ = v30;
              --v27;
            }
            while ( v27 );
            v31 = a3 - 1;
            if ( v27 )
              v31 = a3;
            *v31 = 0;
            *a4 = v21;
            v23 = v46;
            goto LABEL_43;
          }
          *a3 = 0;
        }
      }
      else
      {
        v16 = -2147467261;
        LODWORD(v21) = v21 + 1;
      }
      *a4 = v21;
    }
    v23 = v46;
  }
  else
  {
    v17 = v50 - 1;
    if ( (v5 & 0x24000000) == 0 || (v5 & 0x10000000) == 0 )
    {
      if ( v17 > *a4 )
      {
        v16 = -2147467261;
      }
      else if ( a3 )
      {
        memcpy_0(a3, Src, 2LL * v17--);
      }
      *a4 = v17;
      goto LABEL_12;
    }
    v20 = (unsigned __int16 **)v43;
    v43[0] = 0;
    v44 = (unsigned __int16 **)v43;
    v45 = 65;
    if ( Src && a3 && a4 && *a4 )
    {
      v24 = SHUrlEscape((unsigned __int16 *)Src, (struct ShStrW *)v43, v5);
      v20 = v44;
      v16 = v24;
      if ( v24 >= 0 )
      {
        v16 = 0;
        v25 = -1LL;
        do
          ++v25;
        while ( *((_WORD *)v44 + v25) );
        v26 = *a4;
        if ( (unsigned int)v26 > (unsigned int)v25 )
        {
          v32 = *a4;
          if ( (_DWORD)v26 )
          {
            if ( v26 > 0x7FFFFFFF )
            {
              *a3 = 0;
            }
            else
            {
              v33 = 2147483646 - v26;
              v34 = (char *)v44 - (char *)a3;
              do
              {
                if ( !(v33 + v32) )
                  break;
                v35 = *(unsigned __int16 *)((char *)a3 + v34);
                if ( !v35 )
                  break;
                *a3++ = v35;
                --v32;
              }
              while ( v32 );
              v36 = a3 - 1;
              if ( v32 )
                v36 = a3;
              *v36 = 0;
            }
          }
        }
        else
        {
          v16 = -2147467261;
        }
        *a4 = v25 + (v16 >> 31);
      }
    }
    else
    {
      v16 = -2147024809;
    }
    v23 = (unsigned __int16 **)v43;
  }
LABEL_43:
  if ( v20 != v23 )
    LocalFree(v20);
LABEL_12:
  if ( v52 > 0x100 )
    LocalFree(Src);
  return v16;
}
