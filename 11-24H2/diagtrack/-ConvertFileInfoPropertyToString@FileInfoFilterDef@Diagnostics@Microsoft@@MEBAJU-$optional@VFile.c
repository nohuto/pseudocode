/*
 * XREFs of ?ConvertFileInfoPropertyToString@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18029C5D0
 * Callers:
 *     ?ConvertFileInfoPropertyToString@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18029BE80 (-ConvertFileInfoPropertyToString@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJU-$optional@VF.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18008CA78 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileInfoFilterDef::ConvertFileInfoPropertyToString(
        __int64 a1,
        __int64 a2,
        char *a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !(_BYTE)a2 || HIDWORD(a2) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15F,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
      (const char *)0x87C5243ELL);
    return 2277844030LL;
  }
  else
  {
    std::wstring::assign(a3, (__int64)L"none", 4uLL);
    return 0LL;
  }
}
