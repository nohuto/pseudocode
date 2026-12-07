/*
 * XREFs of ?get_system_time@filetime@wil@@YA?AU_FILETIME@@XZ
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ
 *     currentUserAgeInDays
 *     PersistReOnboardingAttemptTime
 *     TryToResetToRecommendedApp
 * Callees:
 *     __security_check_cookie
 */

struct _FILETIME __fastcall wil::filetime::get_system_time(wil::filetime *this)
{
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-18h] BYREF

  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  return SystemTimeAsFileTime;
}
