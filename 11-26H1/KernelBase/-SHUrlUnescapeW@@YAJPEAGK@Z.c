/*
 * XREFs of ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18001C490
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180013800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18001CBC0 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18001D0C0 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlUnescapeW @ 0x18002EE40 (UrlUnescapeW.c)
 *     UrlCompareW @ 0x1800FF6C0 (UrlCompareW.c)
 *     UrlCompareA @ 0x180138AD0 (UrlCompareA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18001AFE8 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?IsEscapedOctetW@@YAHPEBG@Z @ 0x18002E120 (-IsEscapedOctetW@@YAHPEBG@Z.c)
 *     ?TranslateEscapedOctetW@@YAEPEBG@Z @ 0x18002E168 (-TranslateEscapedOctetW@@YAEPEBG@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall SHUrlUnescapeW(unsigned __int16 *a1, int a2)
{
  int v3; // esi
  int v4; // edx
  unsigned __int16 *v5; // rbx
  int v6; // r12d
  unsigned __int16 *lpWideCharStr; // rdi
  unsigned __int16 v8; // ax
  __int64 v9; // rdx
  __int64 v10; // r8
  char v11; // cl
  unsigned __int8 v12; // dl
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // cx
  char *v16; // r15
  int v17; // r13d
  const unsigned __int16 *v18; // rcx
  unsigned __int8 v19; // al
  unsigned int v20; // r10d
  __int64 v21; // rax
  unsigned int v22; // eax
  unsigned int i; // ebp
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rcx
  char *v26; // rax
  char *v27; // r9
  __int64 v28; // rax
  char *j; // rcx
  _BYTE *v30; // rcx
  int v31; // eax
  char v32; // al
  bool v33; // cc
  unsigned __int16 v34; // ax
  char v35; // r8
  unsigned __int64 v36; // rdx
  int v37; // [rsp+30h] [rbp-D8h]
  unsigned __int8 v38; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v39; // [rsp+40h] [rbp-C8h]
  CHAR MultiByteStr[72]; // [rsp+50h] [rbp-B8h] BYREF
  HLOCAL hMem; // [rsp+98h] [rbp-70h]
  int v42; // [rsp+A0h] [rbp-68h]

  v3 = 0;
  v4 = a2 & 0x2000000;
  v5 = a1;
  v37 = v4;
  v6 = a2 & 0x40000;
  lpWideCharStr = a1;
  while ( v3 >= 0 )
  {
    v8 = *v5;
    if ( !*v5 )
      goto LABEL_19;
    if ( (v8 == 35 || v8 == 63) && v4 )
    {
      do
      {
        v14 = *v5++;
        *lpWideCharStr++ = v14;
      }
      while ( *v5 );
LABEL_19:
      *lpWideCharStr = 0;
      return (unsigned int)v3;
    }
    if ( v8 == 37 )
    {
      v9 = v5[1];
      if ( (unsigned __int16)(v9 - 32) > 0x5Fu
        || (byte_1802A45B0[2 * v9 - 64] & 2) == 0
        || (v10 = v5[2], (unsigned __int16)(v10 - 32) > 0x5Fu)
        || (byte_1802A45B0[2 * v10 - 64] & 2) == 0 )
      {
        v4 = v37;
        goto LABEL_7;
      }
      if ( v6 )
      {
        v16 = MultiByteStr;
        MultiByteStr[0] = 0;
        hMem = MultiByteStr;
        v42 = 65;
        v17 = 0;
        while ( *v5 && (unsigned int)IsEscapedOctetW(v5) )
        {
          v19 = TranslateEscapedOctetW(v18);
          if ( !v19 )
          {
            v3 = -2147024809;
            goto LABEL_49;
          }
          v38 = v19;
          v21 = -1LL;
          do
            ++v21;
          while ( v16[v21] );
          v22 = v21 + 2;
          for ( i = v20; v22 > i; i *= 4 )
            ;
          if ( i != v20 )
          {
            v39 = 0LL;
            if ( !is_mul_ok(i, 1uLL) )
            {
              v3 = -2147024362;
LABEL_65:
              v5 += 3;
              goto LABEL_49;
            }
            v16 = (char *)LocalAlloc(0x40u, i);
            if ( !v16 )
            {
              v3 = -2147024882;
              v16 = (char *)hMem;
              v5 += 3;
              goto LABEL_49;
            }
            v3 = StringCchCopyA(v16, i, (char *)hMem);
            if ( hMem != MultiByteStr )
              LocalFree(hMem);
            MultiByteStr[0] = 0;
            v20 = i;
            v42 = i;
            hMem = v16;
            if ( v3 < 0 )
              goto LABEL_65;
          }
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
              v36 = v20 - v25;
              v24 = v25;
            }
            else
            {
              v36 = 0LL;
            }
            if ( v25 )
            {
              v27 = (char *)&v38;
              v28 = 1LL;
              for ( j = &v16[v36]; v24; --v24 )
              {
                if ( !v28 )
                  break;
                if ( !*v27 )
                  break;
                *j++ = *v27++;
                --v28;
              }
              v3 = -2147024774;
              v30 = (_BYTE *)((__PAIR128__((unsigned __int64)j, v24) - 1) >> 64);
              if ( v24 )
                v3 = 0;
              *v30 = 0;
              v16 = (char *)hMem;
            }
          }
          v5 += 3;
          if ( v3 < 0 )
            goto LABEL_49;
          ++v17;
        }
        if ( v17 > 0 )
        {
          v31 = MultiByteToWideChar(0xFDE9u, 0, v16, v17 + 1, lpWideCharStr, v17 + 1);
          v16 = (char *)hMem;
          lpWideCharStr += v31 - 1;
        }
LABEL_49:
        v4 = v37;
        if ( v16 != MultiByteStr )
        {
          LocalFree(v16);
          v4 = v37;
        }
      }
      else
      {
        if ( (unsigned __int16)(v9 - 48) > 9u )
        {
          if ( (unsigned __int16)(v9 - 65) > 5u )
          {
            v32 = v9 - 87;
            v33 = (unsigned __int16)(v9 - 97) <= 5u;
            LOBYTE(v9) = -1;
            if ( v33 )
              LOBYTE(v9) = v32;
          }
          else
          {
            LOBYTE(v9) = v9 - 55;
          }
        }
        v11 = v10 - 48;
        if ( (unsigned __int16)(v10 - 48) > 9u )
        {
          if ( (unsigned __int16)(v10 - 65) > 5u )
          {
            v34 = v10 - 97;
            v11 = -1;
            v35 = v10 - 87;
            if ( v34 <= 5u )
              v11 = v35;
          }
          else
          {
            v11 = v10 - 55;
          }
        }
        v12 = v11 + 16 * v9;
        if ( v12 )
        {
          v13 = v12;
          v4 = v37;
          *lpWideCharStr++ = v13;
          v5 += 3;
        }
        else
        {
          v4 = v37;
          v3 = -2147024809;
        }
      }
    }
    else
    {
LABEL_7:
      ++v5;
      *lpWideCharStr++ = v8;
    }
  }
  return (unsigned int)v3;
}
