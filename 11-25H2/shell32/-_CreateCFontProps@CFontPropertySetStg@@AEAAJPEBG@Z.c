/*
 * XREFs of ?_CreateCFontProps@CFontPropertySetStg@@AEAAJPEBG@Z @ 0x1801CBFE8
 * Callers:
 *     ?Initialize@CFontPropertySetStg@@UEAAJPEBGK@Z @ 0x1803FD970 (-Initialize@CFontPropertySetStg@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CFontPropertySetStg::_CreateCFontProps(CFontPropertySetStg *this, const unsigned __int16 *a2)
{
  LPWSTR ExtensionW; // rax
  __int64 v4; // r8
  WCHAR *v5; // rdx
  signed __int64 v6; // r9
  WCHAR v7; // ax
  WCHAR *v8; // rax
  _QWORD *v9; // rax
  WCHAR sz[8]; // [rsp+20h] [rbp-28h] BYREF

  ExtensionW = PathFindExtensionW(a2);
  v4 = 5LL;
  v5 = sz;
  v6 = (char *)ExtensionW - (char *)sz;
  do
  {
    if ( v4 == -2147483641 )
      break;
    v7 = *(WCHAR *)((char *)v5 + v6);
    if ( !v7 )
      break;
    *v5++ = v7;
    --v4;
  }
  while ( v4 );
  v8 = v5 - 1;
  if ( v4 )
    v8 = v5;
  *v8 = 0;
  CharUpperBuffW(sz, 4u);
  if ( StrCmpNW(L".FON", sz, 4) )
  {
    v9 = operator new(0x98uLL);
    *(_QWORD *)sz = v9;
    if ( v9 )
    {
      v9[1] = -1LL;
      *v9 = &CTTFProps::`vftable';
      v9[10] = 0LL;
      v9[11] = 0LL;
      v9[12] = 0LL;
      v9[13] = 0LL;
      v9[14] = 0LL;
      v9[15] = 0LL;
      v9[17] = 0LL;
      v9[18] = 0LL;
      v9[3] = 0LL;
      v9[2] = 0LL;
      goto LABEL_13;
    }
LABEL_12:
    v9 = 0LL;
    goto LABEL_13;
  }
  v9 = operator new(0x108uLL);
  *(_QWORD *)sz = v9;
  if ( !v9 )
    goto LABEL_12;
  *v9 = &CFONProps::`vftable';
  *((_DWORD *)v9 + 34) = 0;
LABEL_13:
  *((_QWORD *)this + 4) = v9;
  return v9 == 0LL ? 0x8007000E : 0;
}
