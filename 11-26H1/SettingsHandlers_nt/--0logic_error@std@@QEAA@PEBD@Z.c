/*
 * XREFs of ??0logic_error@std@@QEAA@PEBD@Z @ 0x180059C64
 * Callers:
 *     ??0overflow_error@std@@QEAA@PEBD@Z @ 0x180059C3C (--0overflow_error@std@@QEAA@PEBD@Z.c)
 *     ?schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z @ 0x180062188 (-schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z.c)
 *     ??0underflow_error@std@@QEAA@PEBD@Z @ 0x1800EAB2C (--0underflow_error@std@@QEAA@PEBD@Z.c)
 *     ??0future_error@std@@QEAA@W4future_errc@1@@Z @ 0x180173DA0 (--0future_error@std@@QEAA@W4future_errc@1@@Z.c)
 *     ??1?$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ @ 0x180173E70 (--1-$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x180059BB4 (--0exception@std@@QEAA@QEBD@Z.c)
 */

std::logic_error *__fastcall std::logic_error::logic_error(std::logic_error *this, const char *a2)
{
  std::exception::exception(this, a2);
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
