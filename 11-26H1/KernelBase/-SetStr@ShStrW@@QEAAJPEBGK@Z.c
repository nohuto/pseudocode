/*
 * XREFs of ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x18002F3C0
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180013800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     UrlGetPartW @ 0x18001B730 (UrlGetPartW.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18001BA3C (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18001D580 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     UrlIsW @ 0x18002BC70 (UrlIsW.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C4AC (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x18002C5BC (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C854 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002D7A8 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlCompareW @ 0x1800FF6C0 (UrlCompareW.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18001953C (-ResultFromKnownLastError@@YAJXZ.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 */

int __fastcall ShStrW::SetStr(ShStrW *this, const unsigned __int16 *a2)
{
  ShStrW *v4; // rcx
  unsigned int v5; // eax
  __int64 v6; // r14
  unsigned int v7; // eax
  unsigned int v8; // ebp
  int v9; // edi
  unsigned int v10; // eax
  _WORD *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  _WORD *v14; // rcx
  __int64 v16; // r15
  int v17; // r12d
  _WORD *v18; // r13
  _WORD *v19; // r8
  __int64 v20; // rcx
  _WORD *v21; // rax
  _WORD *v22; // rcx
  ShStrW *v23; // rcx

  v4 = (ShStrW *)*((_QWORD *)this + 17);
  if ( v4 != this )
    LocalFree(v4);
  *(_WORD *)this = 0;
  *((_QWORD *)this + 17) = this;
  *((_DWORD *)this + 36) = 65;
  if ( !a2 || !*a2 )
    return 1;
  v5 = lstrlenW(a2);
  v6 = v5;
  if ( !v5 )
    return ResultFromKnownLastError();
  v7 = *((_DWORD *)this + 36);
  v8 = v7;
  v9 = -2147024809;
  if ( (int)v6 + 1 > v7 )
  {
    do
      v8 *= 4;
    while ( (int)v6 + 1 > v8 );
    if ( v8 != v7 )
    {
      v16 = v8;
      if ( !is_mul_ok(v8, 2uLL) )
        return -2147024362;
      v18 = LocalAlloc(0x40u, 2LL * v8);
      if ( !v18 )
        return -2147024882;
      if ( v8 )
      {
        if ( v8 > 0x7FFFFFFF )
        {
          v17 = -2147024809;
          *v18 = 0;
        }
        else
        {
          v19 = (_WORD *)*((_QWORD *)this + 17);
          v20 = 2147483646LL;
          v21 = v18;
          do
          {
            if ( !v20 )
              break;
            if ( !*v19 )
              break;
            *v21++ = *v19++;
            --v20;
            --v16;
          }
          while ( v16 );
          v22 = v21 - 1;
          v17 = -2147024774;
          if ( v16 )
          {
            v22 = v21;
            v17 = 0;
          }
          *v22 = 0;
        }
      }
      else
      {
        v17 = -2147024809;
      }
      v23 = (ShStrW *)*((_QWORD *)this + 17);
      if ( v23 != this )
        LocalFree(v23);
      *(_WORD *)this = 0;
      *((_DWORD *)this + 36) = v8;
      *((_QWORD *)this + 17) = v18;
      if ( v17 < 0 )
        return v17;
    }
  }
  v10 = *((_DWORD *)this + 36);
  v11 = (_WORD *)*((_QWORD *)this + 17);
  if ( v10 )
  {
    if ( (unsigned int)v6 > 0x7FFFFFFE || v10 > 0x7FFFFFFF )
    {
      *v11 = 0;
    }
    else
    {
      v12 = v6;
      v13 = v10;
      do
      {
        if ( !v12 )
          break;
        if ( !*a2 )
          break;
        *v11++ = *a2++;
        --v12;
        --v13;
      }
      while ( v13 );
      v14 = v11 - 1;
      v9 = -2147024774;
      if ( v13 )
      {
        v14 = v11;
        v9 = 0;
      }
      *v14 = 0;
    }
  }
  return v9;
}
