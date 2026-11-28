/*
 * XREFs of ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x1800314C0
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002E25C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180030E1C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180031330 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 * Callees:
 *     WideCharToMultiByte @ 0x1800413A0 (WideCharToMultiByte.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

void __fastcall EscapeString(
        const unsigned __int16 *a1,
        int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 **a5,
        unsigned int *a6)
{
  unsigned __int16 **v6; // r14
  unsigned int v7; // edi
  unsigned __int16 *v8; // rbx
  const unsigned __int16 *v10; // rsi
  __int64 v11; // rcx
  unsigned int v12; // eax
  CHAR *v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // ecx
  WCHAR v16; // dx
  WCHAR WideCharStr[2]; // [rsp+48h] [rbp-60h] BYREF
  WCHAR v18[4]; // [rsp+4Ch] [rbp-5Ch] BYREF
  CHAR MultiByteStr[12]; // [rsp+54h] [rbp-54h] BYREF

  v6 = a5;
  v7 = a4;
  v8 = a3;
  v10 = a1;
  if ( !a4 )
  {
    *a5 = a3;
    *a6 = 0;
    return;
  }
  if ( !*a1 )
    goto LABEL_20;
  while ( v7 > 1 )
  {
    v11 = *v10;
    WideCharStr[0] = *v10;
    if ( (a2 & 0x40000) != 0 )
    {
      if ( (v11 & 0xFF80) != 0 )
      {
        if ( (unsigned __int16)(v11 + 10240) > 0x3FFu || (v16 = v10[1], (unsigned __int16)(v16 + 9216) > 0x3FFu) )
        {
LABEL_22:
          v12 = WideCharToMultiByte(0xFDE9u, 0, WideCharStr, 1, MultiByteStr, 6, 0LL, 0LL);
        }
        else
        {
          v18[0] = v11;
          v18[1] = v16;
          v18[2] = 0;
          v12 = WideCharToMultiByte(0xFDE9u, 0, v18, 2, MultiByteStr, 6, 0LL, 0LL);
          ++v10;
        }
        if ( v7 < v12 + 2 * v12 + 1 )
          break;
        if ( v12 )
        {
          v13 = MultiByteStr;
          v14 = v12;
          do
          {
            v15 = (unsigned __int8)*v13++;
            *v8 = 37;
            v7 -= 3;
            v8[1] = word_1802DC658[(unsigned __int64)v15 >> 4];
            v8[2] = word_1802DC658[v15 & 0xF];
            v8 += 3;
            --v14;
          }
          while ( v14 );
        }
        goto LABEL_18;
      }
      if ( !(_WORD)v11 )
        goto LABEL_22;
    }
    if ( (a2 & 0x80000) != 0
      && (v11 & 0xFF80) == 0
      && (_WORD)v11
      && ((unsigned __int16)(v11 - 32) > 0x5Fu || (asc_1802A4BD0[v11] & 0x11) == 0)
      || (unsigned __int16)v11 <= 0xFFu && ((unsigned __int16)(v11 - 32) > 0x5Fu || (asc_1802A4BD0[v11] & 9) == 0)
      || (a2 & 0x1000) != 0 && (_DWORD)v11 == 37 )
    {
      if ( v7 < 4 )
        break;
      *v8 = 37;
      v8[1] = word_1802DC658[(unsigned __int8)v11 >> 4];
      v8[2] = word_1802DC658[v11 & 0xF];
      v8 += 3;
      v7 -= 3;
    }
    else
    {
      *v8++ = v11;
      --v7;
    }
LABEL_18:
    if ( !*++v10 )
      break;
  }
  v6 = a5;
LABEL_20:
  *v8 = 0;
  *v6 = v8 + 1;
  *a6 = v7 - 1;
}
