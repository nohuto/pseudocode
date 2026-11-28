/*
 * XREFs of ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180031B90
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180013800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     UrlGetPartW @ 0x18001B730 (UrlGetPartW.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18001BA3C (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18001BB88 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18001BCB0 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x18001BF00 (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18001CBC0 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18001D0C0 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x18002C5BC (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180031580 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x1800DDF20 (-InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x180127E70 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x18012BD54 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 * Callees:
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 */

__int64 __fastcall ShStrW::Append(ShStrW *this, const unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v3; // r13d
  const unsigned __int16 *v4; // rsi
  __int64 v6; // rbx
  unsigned int v7; // eax
  unsigned int v8; // ecx
  unsigned int v9; // ebp
  unsigned int v10; // r12d
  unsigned int v11; // ecx
  _WORD *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // ecx
  __int64 v17; // rcx
  _WORD *v18; // rax
  _WORD *v19; // rcx
  __int64 v20; // r14
  int v21; // ebx
  _WORD *v22; // r15
  _WORD *v23; // rdx
  __int64 v24; // rcx
  _WORD *v25; // rax
  _WORD *v26; // rcx
  ShStrW *v27; // rcx

  v3 = a3;
  v4 = a2;
  if ( a2 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(*((_QWORD *)this + 17) + 2 * v6) );
    if ( a3 == -1 )
      v3 = lstrlenW(a2);
    v7 = *((_DWORD *)this + 36);
    v8 = v6 + v3 + 1;
    v9 = v7;
    v10 = -2147024809;
    if ( v8 > v7 )
    {
      do
        v9 *= 4;
      while ( v8 > v9 );
      if ( v9 != v7 )
      {
        v20 = v9;
        if ( !is_mul_ok(v9, 2uLL) )
          return (unsigned int)-2147024362;
        v22 = LocalAlloc(0x40u, 2LL * v9);
        if ( !v22 )
          return (unsigned int)-2147024882;
        if ( v9 )
        {
          if ( v9 > 0x7FFFFFFF )
          {
            v21 = -2147024809;
            *v22 = 0;
          }
          else
          {
            v23 = (_WORD *)*((_QWORD *)this + 17);
            v24 = 2147483646LL;
            v25 = v22;
            do
            {
              if ( !v24 )
                break;
              if ( !*v23 )
                break;
              *v25++ = *v23++;
              --v24;
              --v20;
            }
            while ( v20 );
            v26 = v25 - 1;
            v21 = -2147024774;
            if ( v20 )
            {
              v26 = v25;
              v21 = 0;
            }
            *v26 = 0;
          }
        }
        else
        {
          v21 = -2147024809;
        }
        v27 = (ShStrW *)*((_QWORD *)this + 17);
        if ( v27 != this )
          LocalFree(v27);
        *(_WORD *)this = 0;
        *((_DWORD *)this + 36) = v9;
        *((_QWORD *)this + 17) = v22;
        if ( v21 < 0 )
          return (unsigned int)v21;
      }
    }
    v11 = *((_DWORD *)this + 36);
    if ( v11 - 1 > 0x7FFFFFFE )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      v12 = (_WORD *)*((_QWORD *)this + 17);
      v13 = v11;
      do
      {
        if ( !*v12 )
          break;
        ++v12;
        --v13;
      }
      while ( v13 );
      v14 = v11 - v13;
      v15 = -2147024809;
      if ( v13 )
        v15 = 0;
      else
        v14 = 0LL;
      if ( v13 )
      {
        if ( v3 <= 0x7FFFFFFE )
        {
          v17 = v3;
          v18 = (_WORD *)(*((_QWORD *)this + 17) + 2 * v14);
          do
          {
            if ( !v17 )
              break;
            if ( !*v4 )
              break;
            *v18++ = *v4++;
            --v17;
            --v13;
          }
          while ( v13 );
          v19 = v18 - 1;
          v10 = -2147024774;
          if ( v13 )
          {
            v19 = v18;
            v10 = 0;
          }
          *v19 = 0;
        }
        return v10;
      }
    }
    return v15;
  }
  return 2147942487LL;
}
