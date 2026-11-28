/*
 * XREFs of wil::ResultFromException__lambda_89ea1f98b214244685d2ca481f6f31e5___ @ 0x1803468B0
 * Callers:
 *     _lambda_841a6e6400368edc84ed65e73b42ce27_::operator() @ 0x180346D64 (_lambda_841a6e6400368edc84ed65e73b42ce27_--operator().c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100E88 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x180349784 (-LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_89ea1f98b214244685d2ca481f6f31e5___(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // esi
  __int64 v4; // rcx
  __int64 v5; // rax
  int SplashScreenImageWithWindow; // eax
  wil *v7; // rcx
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 24);
  v3 = **(_DWORD **)(a1 + 16);
  v4 = **(_QWORD **)(a1 + 8);
  try
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    SplashScreenImageWithWindow = LoadSplashScreenImageWithWindow(**(_QWORD **)a1, v5, v3, v2);
    v7 = retaddr;
    if ( SplashScreenImageWithWindow < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF6,
        (int)"shell\\twinui\\splashscreen\\splashscreendui.cpp",
        (const char *)(unsigned int)SplashScreenImageWithWindow,
        v9);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v7);
  }
  return result;
}
