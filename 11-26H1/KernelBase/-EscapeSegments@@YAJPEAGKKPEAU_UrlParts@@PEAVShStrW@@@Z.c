/*
 * XREFs of ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x18002D4F0
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C854 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18001C300 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002B900 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x18002D240 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x18002DCD0 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 */

__int64 __fastcall EscapeSegments(
        unsigned __int16 *a1,
        unsigned int a2,
        unsigned int a3,
        struct _UrlParts *a4,
        unsigned __int16 **a5)
{
  const WCHAR *v8; // rbx
  __int64 result; // rax
  unsigned int v10; // ebp
  unsigned int v11; // r13d
  unsigned __int16 *v12; // r14
  unsigned int v13; // edi
  int v14; // eax
  unsigned __int16 *v15; // rax
  unsigned int v16; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-34h] BYREF
  unsigned __int16 *v18; // [rsp+38h] [rbp-30h] BYREF

  v8 = a1;
  result = EscapeSegmentsGetNeededSize(a1, a2, a3);
  v10 = result;
  if ( (_DWORD)result )
  {
    result = ShStrW::SetSize((ShStrW *)a5, result);
    v11 = result;
    if ( (int)result >= 0 )
    {
      v12 = a5[17];
      v13 = 0;
      v18 = v12;
      v17 = v10;
      *((_QWORD *)a4 + 4) = v12;
      *((_DWORD *)a4 + 10) = 0;
      v16 = 0;
      if ( v8 )
      {
        if ( a2 )
        {
          if ( *v8 == 8 )
          {
            v15 = NextLiveSegment(v8, &v16, a2);
            v13 = v16;
            v8 = v15;
          }
          if ( v8 )
          {
LABEL_11:
            if ( *v8 != 8 )
            {
              EscapeString(v8, a3, v12, v10, &v18, &v17);
              ++*((_DWORD *)a4 + 10);
              while ( 1 )
              {
                v14 = 0;
                if ( *v8 != 8 )
                  goto LABEL_14;
                do
                {
                  ++v8;
                  ++v14;
                }
                while ( *v8 == 8 );
                if ( !v14 )
LABEL_14:
                  v14 = 1;
                v13 += v14;
                if ( v13 >= a2 )
                  break;
                v8 += lstrlenW(v8) + 1;
                if ( !v8 || *v8 != 8 )
                {
                  if ( !v8 )
                    return v11;
                  v12 = v18;
                  v10 = v17;
                  goto LABEL_11;
                }
              }
            }
          }
          return v11;
        }
      }
    }
  }
  else
  {
    *((_DWORD *)a4 + 10) = a2;
    *((_QWORD *)a4 + 4) = v8;
  }
  return result;
}
