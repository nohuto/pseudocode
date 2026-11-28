/*
 * XREFs of ?StartToolPreviewDismissTimer@CInputDialExperienceManager@@UEAAJXZ @ 0x180231810
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD38 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::StartToolPreviewDismissTimer(CInputDialExperienceManager *this)
{
  _TP_TIMER *v2; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x5A5u,
    "StartPreviewDismissTimer");
  v2 = (_TP_TIMER *)*((_QWORD *)this + 39);
  pftDueTime = (_FILETIME)-10000000LL;
  SetThreadpoolTimer(v2, &pftDueTime, 0, 0);
  return 0LL;
}
