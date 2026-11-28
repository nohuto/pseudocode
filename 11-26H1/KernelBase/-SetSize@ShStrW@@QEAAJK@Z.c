/*
 * XREFs of ?SetSize@ShStrW@@QEAAJK@Z @ 0x18001C300
 * Callers:
 *     ?SetStr@ShStrW@@QEAAJPEBDK@Z @ 0x180018E50 (-SetStr@ShStrW@@QEAAJPEBDK@Z.c)
 *     UrlGetPartA @ 0x180019E20 (UrlGetPartA.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x18001BF00 (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C4AC (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C854 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x18002D4F0 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002D7A8 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x180127E70 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x18012BD54 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 * Callees:
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 */

__int64 __fastcall ShStrW::SetSize(ShStrW *this, unsigned int a2)
{
  __int64 result; // rax
  unsigned int v4; // ecx
  unsigned int v5; // ebx
  __int64 v6; // rsi
  _WORD *v7; // r14
  _WORD *v8; // rdx
  __int64 v9; // rcx
  _WORD *v10; // rax
  _WORD *v11; // rcx
  unsigned int v12; // ebp
  ShStrW *v13; // rcx

  result = 0LL;
  v4 = *((_DWORD *)this + 36);
  v5 = v4;
  if ( a2 > v4 )
  {
    do
      v5 *= 4;
    while ( a2 > v5 );
    if ( v5 != v4 )
    {
      v6 = v5;
      if ( is_mul_ok(v5, 2uLL) )
      {
        v7 = LocalAlloc(0x40u, 2LL * v5);
        if ( v7 )
        {
          if ( v5 )
          {
            if ( v5 > 0x7FFFFFFF )
            {
              v12 = -2147024809;
              *v7 = 0;
            }
            else
            {
              v8 = (_WORD *)*((_QWORD *)this + 17);
              v9 = 2147483646LL;
              v10 = v7;
              do
              {
                if ( !v9 )
                  break;
                if ( !*v8 )
                  break;
                *v10++ = *v8++;
                --v9;
                --v6;
              }
              while ( v6 );
              v11 = v10 - 1;
              v12 = -2147024774;
              if ( v6 )
              {
                v11 = v10;
                v12 = 0;
              }
              *v11 = 0;
            }
          }
          else
          {
            v12 = -2147024809;
          }
          v13 = (ShStrW *)*((_QWORD *)this + 17);
          if ( v13 != this )
            LocalFree(v13);
          *(_WORD *)this = 0;
          result = v12;
          *((_DWORD *)this + 36) = v5;
          *((_QWORD *)this + 17) = v7;
        }
        else
        {
          return 2147942414LL;
        }
      }
      else
      {
        return 2147942934LL;
      }
    }
  }
  return result;
}
