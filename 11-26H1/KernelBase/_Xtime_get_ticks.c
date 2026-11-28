/*
 * XREFs of _Xtime_get_ticks @ 0x18010FA7C
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180109D10 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __cdecl Xtime_get_ticks()
{
  return (MEMORY[0x7FFE0014] | (HIDWORD(MEMORY[0x7FFE0014]) << 32)) - 116444736000000000LL;
}
