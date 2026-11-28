/*
 * XREFs of ??$swprintf_s@$0IA@@@YAHAEAY0IA@GPEBGZZ @ 0x1800F201C
 * Callers:
 *     ?ThreadProcWithProgress@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x1800F3620 (-ThreadProcWithProgress@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 * Callees:
 *     vswprintf_s @ 0x1802009D0 (vswprintf_s.c)
 */

int swprintf_s<128>(wchar_t *a1, const wchar_t *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0x80uLL, a2, va);
}
