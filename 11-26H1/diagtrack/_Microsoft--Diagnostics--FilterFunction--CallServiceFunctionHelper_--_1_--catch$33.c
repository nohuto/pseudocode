/*
 * XREFs of _Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper_::_1_::catch$33 @ 0x180385AA4
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18019D85C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ??$?0AEB_K$0A@$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAA@AEB_K@Z @ 0x1802D5470 (--$-0AEB_K$0A@$0A@@-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper_::_1_::catch_33(
        wil *a1,
        __int64 a2)
{
  unsigned int v3; // ebx
  unsigned int *v4; // rcx

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 168),
    (void *)0x615,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
    (const char *)v3);
  v4 = *(unsigned int **)(a2 + 48);
  *v4 = v3;
  std::variant<std::wstring,__int64,unsigned __int64,double>::variant<std::wstring,__int64,unsigned __int64,double>(
    (__int64)(v4 + 2),
    &qword_1803C7930);
  return 0LL;
}
