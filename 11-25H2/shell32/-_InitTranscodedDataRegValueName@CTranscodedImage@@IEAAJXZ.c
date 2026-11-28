/*
 * XREFs of ?_InitTranscodedDataRegValueName@CTranscodedImage@@IEAAJXZ @ 0x1801A68E4
 * Callers:
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x180119880 (--0CTranscodedImage@@QEAA@H@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CTranscodedImage::_InitTranscodedDataRegValueName(CTranscodedImage *this)
{
  unsigned __int16 *v1; // rdi
  __int64 v3; // r8
  _WORD *v4; // rdx
  __int16 v5; // ax
  _WORD *v6; // rax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  unsigned __int16 v11[8]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = (unsigned __int16 *)((char *)this + 1132);
  v3 = 32LL;
  v4 = (_WORD *)((char *)this + 1132);
  do
  {
    if ( v3 == -2147483614 )
      break;
    v5 = *(_WORD *)((char *)v4 + (char *)L"TranscodedImageCache" - ((char *)this + 1132));
    if ( !v5 )
      break;
    *v4++ = v5;
    --v3;
  }
  while ( v3 );
  v6 = v4 - 1;
  if ( v3 )
    v6 = v4;
  *v6 = 0;
  v7 = v3 == 0 ? 0x8007007A : 0;
  if ( !v3 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x104A,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v7);
  if ( *((int *)this + 152) >= 0 )
  {
    v8 = StringCchPrintfW(v11, 5LL, L"_%3.3d");
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 4174LL;
LABEL_14:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v9,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v8);
      return v7;
    }
    v8 = StringCchCatW(v1, 32LL, (char *)v11);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 4177LL;
      goto LABEL_14;
    }
  }
  return v7;
}
