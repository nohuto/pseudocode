/*
 * XREFs of ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18002FD40
 * Callers:
 *     UrlUnescapeW @ 0x180007FB0 (UrlUnescapeW.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002EE60 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18002FB70 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800319C8 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     UrlCompareW @ 0x1800FC1F0 (UrlCompareW.c)
 *     UrlCompareA @ 0x18012EF50 (UrlCompareA.c)
 * Callees:
 *     ?IsEscapedOctetW@@YAHPEBG@Z @ 0x180007C80 (-IsEscapedOctetW@@YAHPEBG@Z.c)
 *     ?TranslateEscapedOctetW@@YAEPEBG@Z @ 0x180007CC8 (-TranslateEscapedOctetW@@YAEPEBG@Z.c)
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800382FC (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall SHUrlUnescapeW(unsigned __int16 *a1, int a2)
{
  int v3; // ebp
  unsigned __int16 *v4; // rbx
  unsigned __int16 *lpWideCharStr; // rdi
  unsigned __int16 v6; // ax
  __int64 v7; // rdx
  __int64 v8; // rdx
  unsigned __int16 v9; // dx
  unsigned __int16 v10; // r9
  char v11; // dl
  char v12; // cl
  unsigned __int8 v13; // cl
  signed __int64 v14; // rbx
  _BYTE *v16; // r14
  int v17; // r15d
  const unsigned __int16 *v18; // rcx
  unsigned __int8 v19; // al
  unsigned int v20; // r10d
  __int64 v21; // rax
  unsigned int v22; // eax
  unsigned int v23; // esi
  __int64 v24; // r9
  __int64 v25; // rcx
  _BYTE *v26; // rax
  __int64 v27; // r11
  unsigned __int8 *v28; // r10
  _BYTE *v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  _BYTE *v32; // rax
  char v33; // al
  bool v34; // cc
  unsigned __int16 v35; // ax
  char v36; // r9
  int v37; // eax
  char *v38; // rax
  unsigned __int8 v39; // [rsp+38h] [rbp-A0h] BYREF
  _BYTE hMem[72]; // [rsp+40h] [rbp-98h] BYREF
  HLOCAL v41; // [rsp+88h] [rbp-50h]
  int v42; // [rsp+90h] [rbp-48h]

  v3 = 0;
  v4 = a1;
  lpWideCharStr = a1;
  while ( v3 >= 0 )
  {
    v6 = *v4;
    if ( !*v4 )
      goto LABEL_20;
    if ( (v6 == 35 || v6 == 63) && (a2 & 0x2000000) != 0 )
    {
      v14 = (char *)v4 - (char *)lpWideCharStr;
      do
      {
        *lpWideCharStr++ = v6;
        v6 = *(unsigned __int16 *)((char *)lpWideCharStr + v14);
      }
      while ( v6 );
LABEL_20:
      *lpWideCharStr = 0;
      return (unsigned int)v3;
    }
    if ( v6 == 37
      && (v7 = v4[1], (unsigned __int16)(v7 - 32) <= 0x5Fu)
      && (byte_1802A4C10[2 * v7 - 64] & 2) != 0
      && (v8 = v4[2], (unsigned __int16)(v8 - 32) <= 0x5Fu)
      && (byte_1802A4C10[2 * v8 - 64] & 2) != 0 )
    {
      if ( (a2 & 0x40000) != 0 )
      {
        v16 = hMem;
        hMem[0] = 0;
        v41 = hMem;
        v42 = 65;
        v17 = 0;
        while ( *v4 && IsEscapedOctetW(v4) )
        {
          v19 = TranslateEscapedOctetW(v18);
          if ( !v19 )
          {
            v3 = -2147024809;
            goto LABEL_46;
          }
          v39 = v19;
          v21 = -1LL;
          do
            ++v21;
          while ( v16[v21] );
          v22 = v21 + 2;
          v3 = 0;
          v23 = v20;
          if ( v22 > v20 )
          {
            do
              v23 *= 4;
            while ( v22 > v23 );
            if ( v23 != v20 )
            {
              if ( !is_mul_ok(v23, 1uLL) )
              {
                v3 = -2147024362;
                v4 += 3;
                goto LABEL_46;
              }
              v38 = (char *)LocalAlloc(0x40u, v23);
              v16 = v38;
              if ( !v38 )
              {
                v16 = v41;
                v3 = -2147024882;
                v4 += 3;
                goto LABEL_46;
              }
              v3 = StringCchCopyA(v38, v23, (const char *)v41);
              if ( v41 != hMem )
                LocalFree(v41);
              hMem[0] = 0;
              v20 = v23;
              v42 = v23;
              v41 = v16;
            }
          }
          if ( v3 >= 0 )
          {
            v24 = v20;
            if ( (unsigned __int64)v20 - 1 > 0x7FFFFFFE )
            {
              v3 = -2147024809;
            }
            else
            {
              v25 = v20;
              v26 = v16;
              do
              {
                if ( !*v26 )
                  break;
                ++v26;
                --v25;
              }
              while ( v25 );
              v3 = -2147024809;
              if ( v25 )
              {
                v3 = 0;
                v27 = v20 - v25;
              }
              else
              {
                v27 = 0LL;
              }
              if ( v25 )
              {
                v28 = &v39;
                v29 = &v16[v27];
                v30 = v24 - v27;
                if ( v24 != v27 )
                {
                  v31 = 1LL;
                  do
                  {
                    if ( !v31 )
                      break;
                    if ( !*v28 )
                      break;
                    *v29++ = *v28++;
                    --v31;
                    --v30;
                  }
                  while ( v30 );
                }
                v32 = v29 - 1;
                v3 = -2147024774;
                if ( v30 )
                {
                  v32 = v29;
                  v3 = 0;
                }
                *v32 = 0;
                v16 = v41;
              }
            }
          }
          v4 += 3;
          ++v17;
          if ( v3 < 0 )
            goto LABEL_46;
        }
        if ( v17 > 0 )
        {
          v37 = MultiByteToWideChar(0xFDE9u, 0, v16, v17 + 1, lpWideCharStr, v17 + 1);
          v16 = v41;
          lpWideCharStr += v37 - 1;
        }
LABEL_46:
        if ( v16 != hMem )
          LocalFree(v16);
      }
      else
      {
        v9 = v4[1];
        if ( (unsigned __int16)(v9 - 48) > 9u )
        {
          if ( (unsigned __int16)(v9 - 65) > 5u )
          {
            v33 = v9 - 87;
            v34 = (unsigned __int16)(v9 - 97) <= 5u;
            LOBYTE(v9) = -1;
            if ( v34 )
              LOBYTE(v9) = v33;
          }
          else
          {
            LOBYTE(v9) = v9 - 55;
          }
        }
        v10 = v4[2];
        v11 = 16 * v9;
        v12 = v10 - 48;
        if ( (unsigned __int16)(v10 - 48) > 9u )
        {
          if ( (unsigned __int16)(v10 - 65) > 5u )
          {
            v35 = v10 - 97;
            v12 = -1;
            v36 = v10 - 87;
            if ( v35 <= 5u )
              v12 = v36;
          }
          else
          {
            v12 = v10 - 55;
          }
        }
        v13 = v11 + v12;
        if ( v13 )
        {
          *lpWideCharStr++ = v13;
          v4 += 3;
        }
        else
        {
          v3 = -2147024809;
        }
      }
    }
    else
    {
      ++v4;
      *lpWideCharStr++ = v6;
    }
  }
  return (unsigned int)v3;
}
