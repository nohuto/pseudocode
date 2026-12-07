/*
 * XREFs of ?CalcDpi@Win81@@YAIII@Z
 * Callers:
 *     ?FillDpiInfo@Win81@@YAXAEBUtagSIZE@@0IIHPEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall Win81::CalcDpi(Win81 *this, int a2)
{
  if ( a2 )
  {
    return 254 * (int)this / (unsigned int)(10 * a2);
  }
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 168;
  DxgkLogInternalTriageEvent(
    0LL,
    262146LL,
    0xFFFFFFFFLL,
    L"Divide by zero due to 0 physical dimension.",
    168LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return 0LL;
}
