/*
 * XREFs of ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x18002DCD0
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C854 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x18002D4F0 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002D7A8 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

void __fastcall EscapeString(
        WCHAR *a1,
        int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 **a5,
        unsigned int *a6)
{
  unsigned __int16 **v6; // r14
  unsigned int v7; // edi
  unsigned int *v8; // r15
  unsigned __int16 *v9; // rbx
  const unsigned __int16 *v10; // rsi
  WCHAR v11; // r8
  int v12; // r12d
  int v13; // r13d
  int v14; // edx
  unsigned int v15; // eax
  __int64 v16; // r9
  unsigned int v17; // ecx
  WCHAR v18; // dx
  int v19; // [rsp+40h] [rbp-78h]
  WCHAR WideCharStr[2]; // [rsp+58h] [rbp-60h] BYREF
  WCHAR v21[4]; // [rsp+5Ch] [rbp-5Ch] BYREF
  CHAR MultiByteStr[12]; // [rsp+64h] [rbp-54h] BYREF

  v6 = a5;
  v7 = a4;
  v8 = a6;
  v9 = a3;
  v10 = a1;
  if ( a4 )
  {
    v11 = *a1;
    if ( *a1 )
    {
      v12 = a2 & 0x40000;
      v13 = a2 & 0x80000;
      v14 = a2 & 0x1000;
      v19 = v14;
      while ( v7 > 1 )
      {
        WideCharStr[0] = v11;
        if ( v12 && (v11 & 0xFF80) != 0 )
        {
          if ( (unsigned __int16)(*v10 + 10240) > 0x3FFu || (v18 = v10[1], (unsigned __int16)(v18 + 9216) > 0x3FFu) )
          {
            v15 = WideCharToMultiByte(0xFDE9u, 0, WideCharStr, 1, MultiByteStr, 6, 0LL, 0LL);
          }
          else
          {
            v21[0] = *v10;
            v21[2] = 0;
            v21[1] = v18;
            v15 = WideCharToMultiByte(0xFDE9u, 0, v21, 2, MultiByteStr, 6, 0LL, 0LL);
            ++v10;
          }
          if ( v7 < 3 * v15 + 1 )
            break;
          v16 = 0LL;
          if ( v15 )
          {
            do
            {
              v17 = (unsigned __int8)MultiByteStr[v16];
              v16 = (unsigned int)(v16 + 1);
              *v9 = 37;
              v9[1] = word_1802DF288[(unsigned __int64)v17 >> 4];
              v9[2] = word_1802DF288[v17 & 0xF];
              v9 += 3;
            }
            while ( (unsigned int)v16 < v15 );
            v7 -= 3 * v15;
          }
          v14 = v19;
        }
        else if ( v13
               && (v11 & 0xFF80) == 0
               && ((unsigned __int16)(v11 - 32) > 0x5Fu || (aWinSysappidCon[v11 + 4] & 0x11) == 0)
               || v11 <= 0xFFu && ((unsigned __int16)(v11 - 32) > 0x5Fu || (aWinSysappidCon[v11 + 4] & 9) == 0)
               || v14 && v11 == 37 )
        {
          if ( v7 < 4 )
            break;
          *v9 = 37;
          v9[1] = word_1802DF288[((unsigned __int64)v11 >> 4) & 0xF];
          v9[2] = word_1802DF288[v11 & 0xF];
          v9 += 3;
          v7 -= 3;
        }
        else
        {
          *v9++ = v11;
          --v7;
        }
        v11 = v10[1];
        ++v10;
        if ( !v11 )
          break;
      }
      v6 = a5;
      v8 = a6;
    }
    *v9 = 0;
    *v6 = v9 + 1;
    *v8 = v7 - 1;
  }
  else
  {
    *a5 = a3;
    *a6 = 0;
  }
}
