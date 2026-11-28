/*
 * XREFs of ??$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ @ 0x180291D40
 * Callers:
 *     _anonymous_namespace_::MakeExceptionForShuttingDownSpeechReco @ 0x180292D54 (_anonymous_namespace_--MakeExceptionForShuttingDownSpeechReco.c)
 * Callees:
 *     vswprintf_s @ 0x1802009D0 (vswprintf_s.c)
 */

int swprintf_s<260>(wchar_t *a1, const wchar_t *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0x104uLL, a2, va);
}
