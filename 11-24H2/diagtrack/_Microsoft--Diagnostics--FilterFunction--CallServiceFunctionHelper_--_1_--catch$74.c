/*
 * XREFs of _Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper_::_1_::catch$74 @ 0x180373496
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801CDF30 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper_::_1_::catch_74(
        wil *a1,
        __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 168),
    (void *)0x627,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
    (const char *)v3);
  v4 = *(_QWORD *)(a2 + 48);
  *(_DWORD *)v4 = v3;
  *(_QWORD *)(v4 + 8) = 0LL;
  *(_BYTE *)(v4 + 40) = 2;
  return 0LL;
}
