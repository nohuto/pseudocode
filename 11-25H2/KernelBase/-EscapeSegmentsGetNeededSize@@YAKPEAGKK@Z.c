/*
 * XREFs of ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x180031740
 * Callers:
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180030E1C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180031330 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 * Callees:
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002D7B0 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     WideCharToMultiByte @ 0x1800413A0 (WideCharToMultiByte.c)
 */

__int64 __fastcall EscapeSegmentsGetNeededSize(unsigned __int16 *a1, unsigned int a2, int a3)
{
  unsigned __int16 *v3; // r14
  unsigned int v5; // ebp
  unsigned int v6; // r15d
  int v7; // r13d
  unsigned int v8; // r12d
  const WCHAR *v9; // rbx
  int v10; // edx
  int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  int v16; // eax
  unsigned __int16 *v17; // rax
  unsigned int v18; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v19; // [rsp+88h] [rbp+10h]
  unsigned int v20; // [rsp+98h] [rbp+20h]

  v19 = a2;
  v3 = a1;
  v5 = a2;
  v20 = 0;
  v6 = 0;
  v18 = 0;
  v7 = 0;
  v8 = 0;
  if ( a1 && a2 )
  {
    if ( *a1 == 8 )
    {
      v17 = NextLiveSegment(a1, &v18, a2);
      v8 = v18;
      v3 = v17;
    }
    if ( v3 )
    {
LABEL_6:
      if ( *v3 != 8 )
      {
        v9 = v3;
        v10 = 0;
        v11 = 0;
        if ( *v3 )
        {
          while ( 1 )
          {
            ++v11;
            if ( (a3 & 0x40000) != 0 && ((*v9 & 0xFF80) != 0 || !*v9) )
            {
              v16 = WideCharToMultiByte(0xFDE9u, 0, v9, 1, 0LL, 0, 0LL, 0LL);
              v11 += v16 + 2 * v16 - 1;
            }
            else
            {
              if ( (a3 & 0x80000) == 0
                || (v12 = *v9, (v12 & 0xFF80) != 0)
                || !(_WORD)v12
                || (unsigned __int16)(v12 - 32) <= 0x5Fu && (byte_1802A4C10[2 * v12 - 64] & 0x11) != 0 )
              {
                v13 = *v9;
                if ( ((unsigned __int16)v13 > 0xFFu
                   || (unsigned __int16)(v13 - 32) <= 0x5Fu && (byte_1802A4C10[2 * v13 - 64] & 9) != 0)
                  && ((a3 & 0x1000) == 0 || (_DWORD)v13 != 37) )
                {
                  goto LABEL_21;
                }
              }
              v11 += 2;
            }
            v10 = 1;
LABEL_21:
            if ( !*++v9 )
            {
              v6 = v20;
              v5 = v19;
              if ( v10 )
                v7 = 1;
              break;
            }
          }
        }
        v6 += v11 + 1;
        v20 = v6;
        while ( 1 )
        {
          v14 = 0;
          if ( *v3 != 8 )
            goto LABEL_26;
          do
          {
            ++v3;
            ++v14;
          }
          while ( *v3 == 8 );
          if ( !v14 )
LABEL_26:
            v14 = 1;
          v8 += v14;
          if ( v8 >= v5 )
            break;
          v3 += lstrlenW(v3) + 1;
          if ( !v3 || *v3 != 8 )
          {
            if ( v3 )
              goto LABEL_6;
            break;
          }
        }
      }
    }
  }
  if ( !v7 )
    return 0;
  return v6;
}
