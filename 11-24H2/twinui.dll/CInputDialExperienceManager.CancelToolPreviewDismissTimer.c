/*
 * XREFs of ?CancelToolPreviewDismissTimer@CInputDialExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 */

__int64 __fastcall CInputDialExperienceManager::CancelToolPreviewDismissTimer(PTP_TIMER *this)
{
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    1454,
    "CancelPreviewDismissTimer");
  SetThreadpoolTimer(this[39], 0LL, 0, 0);
  return 0LL;
}
