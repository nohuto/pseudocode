/*
 * XREFs of ??$make_unique@VLikeInspector@Diagnostics@Microsoft@@AEAY04$$CB_W_N$0A@@std@@YA?AV?$unique_ptr@VLikeInspector@Diagnostics@Microsoft@@U?$default_delete@VLikeInspector@Diagnostics@Microsoft@@@std@@@0@AEAY04$$CB_W$$QEA_N@Z @ 0x180332AB0
 * Callers:
 *     ?ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E8E80 (-ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??0LikeInspector@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180331D34 (--0LikeInspector@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::LikeInspector,wchar_t const (&)[5],bool,0>(
        _QWORD *a1,
        __int64 a2,
        char *a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  _QWORD *v8; // r9
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF
  void *v11; // [rsp+50h] [rbp+8h]

  v11 = operator new(0x30uLL);
  *(_QWORD *)&v10 = a2;
  *((_QWORD *)&v10 + 1) = std::_WChar_traits<wchar_t>::length(a2, v6, v7, v11);
  *a1 = Microsoft::Diagnostics::LikeInspector::LikeInspector(v8, &v10, *a3);
  return a1;
}
