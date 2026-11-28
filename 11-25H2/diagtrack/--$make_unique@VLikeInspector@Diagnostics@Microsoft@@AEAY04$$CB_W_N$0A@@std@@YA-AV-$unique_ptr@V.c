/*
 * XREFs of ??$make_unique@VLikeInspector@Diagnostics@Microsoft@@AEAY04$$CB_W_N$0A@@std@@YA?AV?$unique_ptr@VLikeInspector@Diagnostics@Microsoft@@U?$default_delete@VLikeInspector@Diagnostics@Microsoft@@@std@@@0@AEAY04$$CB_W$$QEA_N@Z @ 0x1803183EC
 * Callers:
 *     ?ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E6DA0 (-ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??0LikeInspector@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180316E14 (--0LikeInspector@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::LikeInspector,wchar_t const (&)[5],bool,0>(
        _QWORD *a1,
        __int64 a2,
        char *a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  v6 = operator new(0x30uLL);
  *(_QWORD *)&v9 = a2;
  v7 = -1LL;
  do
    ++v7;
  while ( *(_WORD *)(a2 + 2 * v7) );
  *((_QWORD *)&v9 + 1) = v7;
  *a1 = Microsoft::Diagnostics::LikeInspector::LikeInspector(v6, &v9, *a3);
  return a1;
}
