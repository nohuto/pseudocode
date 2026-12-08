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
  __int64 v1; // rdx
  __int64 v2; // rdi
  const struct tagTHREADINFO *v3; // rbx
  __int64 v4; // rbx

  v2 = *((_QWORD *)PtiCurrent() + 62);
  v3 = *(const struct tagTHREADINFO **)(v2 + 5432);
  if ( v3 && IsThreadHung(*(const struct tagTHREADINFO **)(v2 + 5432), v1)
    || (v4 = *(_QWORD *)(*(_QWORD *)(v2 + 8) + 184LL)) != 0
    && (v3 = *(const struct tagTHREADINFO **)(v4 + 16)) != 0LL
    && IsThreadHung(v3, v1) )
  {
    ShellHangDetection::_anonymous_namespace_::ReportHungShellToWer((__int64)v3);
  }
}
