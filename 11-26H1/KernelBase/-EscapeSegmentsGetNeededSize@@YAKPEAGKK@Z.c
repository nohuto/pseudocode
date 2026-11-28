/*
 * XREFs of ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x18002D240
 * Callers:
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x18002D4F0 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002D7A8 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002B900 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 */

__int64 __fastcall EscapeSegmentsGetNeededSize(LPCWCH lpWideCharStr, unsigned int a2, int a3)
{
  unsigned int v3; // r12d
  int v4; // ebx
  unsigned int v5; // r13d
  int v6; // r9d
  unsigned int v7; // esi
  LPCWCH v8; // r15
  int v9; // ebp
  int v10; // r14d
  int v11; // r8d
  int v12; // edi
  const WCHAR *v13; // rbx
  int v14; // esi
  int v15; // edx
  __int64 v16; // rax
  int v17; // eax
  __int64 v19; // rcx
  int v20; // eax
  unsigned __int16 *v21; // rax
  int v22; // [rsp+40h] [rbp-58h]
  unsigned int v23; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v24; // [rsp+A8h] [rbp+10h]
  int v25; // [rsp+B0h] [rbp+18h]
  unsigned int v26; // [rsp+B8h] [rbp+20h]

  v25 = a3;
  v24 = a2;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v26 = 0;
  v22 = 0;
  v6 = a3;
  v23 = 0;
  v7 = a2;
  v8 = lpWideCharStr;
  if ( lpWideCharStr && a2 )
  {
    if ( *lpWideCharStr == 8 )
    {
      v21 = NextLiveSegment(lpWideCharStr, &v23, a2);
      v6 = v25;
      v8 = v21;
      v5 = v23;
    }
    if ( v8 )
    {
      v9 = v6 & 0x80000;
      v10 = v6 & 0x1000;
LABEL_7:
      if ( *v8 != 8 )
      {
        v11 = 0;
        v12 = 0;
        v13 = v8;
        if ( *v8 )
        {
          v14 = v6 & 0x40000;
          do
          {
            if ( v14 && ((*v13 & 0xFF80) != 0 || !*v13) )
            {
              v20 = WideCharToMultiByte(0xFDE9u, 0, v13, 1, 0LL, 0, 0LL, 0LL);
              v11 = 1;
              v12 += v20 + 2 * v20;
            }
            else
            {
              v15 = v12;
              if ( v9
                && (v19 = *v13, (v19 & 0xFF80) == 0)
                && (_WORD)v19
                && ((unsigned __int16)(v19 - 32) > 0x5Fu || (byte_1802A45B0[2 * v19 - 64] & 0x11) == 0)
                || (v16 = *v13, (unsigned __int16)v16 <= 0xFFu)
                && ((unsigned __int16)(v16 - 32) > 0x5Fu || (byte_1802A45B0[2 * v16 - 64] & 9) == 0)
                || (++v12, v10) && (_DWORD)v16 == 37 )
              {
                v12 = v15 + 3;
                v11 = 1;
              }
            }
            ++v13;
          }
          while ( *v13 );
          v3 = v26;
          v7 = v24;
          if ( v11 )
            v22 = 1;
        }
        v3 += v12 + 1;
        v26 = v3;
        while ( 1 )
        {
          v17 = 0;
          if ( *v8 != 8 )
            goto LABEL_22;
          do
          {
            ++v8;
            ++v17;
          }
          while ( *v8 == 8 );
          if ( !v17 )
LABEL_22:
            v17 = 1;
          v5 += v17;
          if ( v5 >= v7 )
            break;
          v8 += lstrlenW(v8) + 1;
          if ( !v8 || *v8 != 8 )
          {
            v6 = v25;
            if ( v8 )
              goto LABEL_7;
            break;
          }
        }
      }
      v4 = v22;
    }
  }
  if ( !v4 )
    return 0;
  return v3;
}
