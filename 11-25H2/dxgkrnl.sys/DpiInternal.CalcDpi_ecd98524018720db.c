/*
 * XREFs of ?CalcDpi@DpiInternal@@YAIII@Z
 * Callers:
 *     ?CalcDpi@DpiInternal@@YA?AUtagSIZE@@AEBU2@0@Z
 *     ?CalcDpiOverride@DpiInternal@@YA?AUtagSIZE@@AEBU2@0@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DpiInternal::CalcDpi(DpiInternal *this, int a2)
{
  if ( a2 )
  {
    return 254 * (int)this / (unsigned int)(10 * a2);
  }
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 56;
  DxgkLogInternalTriageEvent(
    0LL,
    262146LL,
    0xFFFFFFFFLL,
    L"Divide by zero due to 0 physical dimension.",
    56LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return 0LL;
}
