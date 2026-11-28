/*
 * XREFs of ?SetSize@ShStrW@@QEAAJK@Z @ 0x180030740
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002E25C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x180030500 (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180030E1C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180031330 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180037788 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1801146C0 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x180126240 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x18012EB7C (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 */

__int64 __fastcall ShStrW::SetSize(ShStrW *this, unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int v4; // ebx
  __int64 result; // rax
  __int64 v6; // rsi
  _WORD *v7; // rax
  unsigned int v8; // ebp
  _QWORD *v9; // r14
  ShStrW *v10; // rcx
  _WORD *v11; // rcx
  _WORD *v12; // r15
  __int64 v13; // r8
  __int16 v14; // ax

  v2 = *((_DWORD *)this + 36);
  v4 = v2;
  if ( a2 <= v2 )
    return 0LL;
  do
    v4 *= 4;
  while ( a2 > v4 );
  if ( v4 == v2 )
    return 0LL;
  v6 = v4;
  if ( !is_mul_ok(v4, 2uLL) )
    return 2147942934LL;
  v7 = LocalAlloc(0x40u, 2LL * v4);
  v11 = v7;
  if ( !v7 )
    return 2147942414LL;
  v9 = (_QWORD *)((char *)this + 136);
  if ( !v4 )
  {
LABEL_22:
    v8 = -2147024809;
    v12 = v7;
    if ( !v4 )
      goto LABEL_10;
    goto LABEL_9;
  }
  if ( v4 > 0x7FFFFFFFuLL )
  {
    v9 = (_QWORD *)((char *)this + 136);
    goto LABEL_22;
  }
  v12 = v7;
  v13 = *((_QWORD *)this + 17) - (_QWORD)v7;
  do
  {
    if ( !(2147483646LL - v4 + v6) )
      break;
    v14 = *(_WORD *)((char *)v11 + v13);
    if ( !v14 )
      break;
    *v11++ = v14;
    --v6;
  }
  while ( v6 );
  v7 = v11 - 1;
  v8 = -2147024774;
  v9 = (_QWORD *)((char *)this + 136);
  if ( v6 )
  {
    v7 = v11;
    v8 = 0;
  }
LABEL_9:
  *v7 = 0;
LABEL_10:
  v10 = (ShStrW *)*((_QWORD *)this + 17);
  if ( v10 != this )
    LocalFree(v10);
  result = v8;
  *(_WORD *)this = 0;
  *v9 = v12;
  *((_DWORD *)this + 36) = v4;
  return result;
}
