/*
 * XREFs of ?get_system_time@filetime@wil@@YA?AU_FILETIME@@XZ @ 0x18051349C
 * Callers:
 *     PersistReOnboardingAttemptTime @ 0x18050D53C (PersistReOnboardingAttemptTime.c)
 *     currentUserAgeInDays @ 0x180512A6C (currentUserAgeInDays.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1805154DC (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 *     TryToResetToRecommendedApp @ 0x1805F50FC (TryToResetToRecommendedApp.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

struct _FILETIME __fastcall wil::filetime::get_system_time(wil::filetime *this)
{
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-18h] BYREF

  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  return SystemTimeAsFileTime;
}
