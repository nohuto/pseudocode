/*
 * XREFs of ?MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z @ 0x1803250CC
 * Callers:
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x180323A3C (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x1800E3A60 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$Make@VCKeywordStringWordSink@@AEA_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKeywordStringWordSink@@@12@AEA_N@Z @ 0x180322970 (--$Make@VCKeywordStringWordSink@@AEA_N@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCKeywordStringWordS.c)
 *     ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x180325E90 (-SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MakeSearchTokenString(unsigned int a1, const WCHAR *a2, int a3, _QWORD *a4)
{
  __int64 v6; // rax
  __int64 *v7; // rbx
  int v8; // edi
  char v10[8]; // [rsp+20h] [rbp-48h] BYREF
  tagTEXT_SOURCE v11; // [rsp+28h] [rbp-40h] BYREF
  struct IWordSink *v12; // [rsp+40h] [rbp-28h] BYREF

  v11.iCur = 0;
  v11.pfnFillTextBuffer = (PFNFILLTEXTBUFFER)CWordMatch::s_FillTextBuffer;
  v11.awcBuffer = a2;
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  v11.iEnd = v6;
  v10[0] = a3 == 0;
  Microsoft::WRL::Details::Make<CKeywordStringWordSink,bool &>(&v12, v10);
  v7 = (__int64 *)v12;
  if ( v12 )
  {
    v8 = SHBreakText(a1, &v11, v12);
    if ( v8 >= 0 )
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
             v7 + 3,
             a4);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
  return (unsigned int)v8;
}
