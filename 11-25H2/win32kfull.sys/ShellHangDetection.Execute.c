/*
 * XREFs of ?Execute@ShellHangDetection@@YAXXZ
 * Callers:
 *     ?_OnStateTransition@Edgy@@YAQEAXAEAUtagEDGY_DATA@@W4tagEDGY_STATE@@AEBUtagARC_DATA@1@@Z
 *     ?xxxReportWindowHotKey@@YAXPEBUtagHOTKEY@@PEAUtagWND@@W4ReportHotKeyHint@@@Z
 * Callees:
 *     ?IsThreadHung@@YA_NPEBUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ShellHangDetection::_anonymous_namespace_::ReportHungShellToWer
 */

void __fastcall ShellHangDetection::Execute(ShellHangDetection *this)
{
  __int64 v1; // rdi
  const struct tagTHREADINFO *v2; // rbx
  __int64 v3; // rbx

  v1 = *((_QWORD *)PtiCurrent() + 62);
  v2 = *(const struct tagTHREADINFO **)(v1 + 5432);
  if ( v2 && IsThreadHung(*(const struct tagTHREADINFO **)(v1 + 5432))
    || (v3 = *(_QWORD *)(*(_QWORD *)(v1 + 8) + 184LL)) != 0
    && (v2 = *(const struct tagTHREADINFO **)(v3 + 16)) != 0LL
    && IsThreadHung(v2) )
  {
    ShellHangDetection::_anonymous_namespace_::ReportHungShellToWer((__int64)v2);
  }
}
