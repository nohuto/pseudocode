/*
 * XREFs of ??$make_unique@VRegexInspector@Diagnostics@Microsoft@@AEAY0BM@$$CB_W_N$0A@@std@@YA?AV?$unique_ptr@VRegexInspector@Diagnostics@Microsoft@@U?$default_delete@VRegexInspector@Diagnostics@Microsoft@@@std@@@0@AEAY0BM@$$CB_W$$QEA_N@Z @ 0x180332B2C
 * Callers:
 *     ?ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E8E80 (-ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0RegexInspector@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801C4AB0 (--0RegexInspector@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::RegexInspector,wchar_t const (&)[28],bool,0>(_QWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  _QWORD *v4; // r9
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF
  void *v7; // [rsp+58h] [rbp+10h]

  v7 = operator new(0x30uLL);
  *(_QWORD *)&v6 = L"^[\"]?%temp%[\"]?[\\\\/].+[\"]?$";
  *((_QWORD *)&v6 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"^[\"]?%temp%[\"]?[\\\\/].+[\"]?$", v2, v3, v7);
  *a1 = Microsoft::Diagnostics::RegexInspector::RegexInspector(v4, &v6);
  return a1;
}
