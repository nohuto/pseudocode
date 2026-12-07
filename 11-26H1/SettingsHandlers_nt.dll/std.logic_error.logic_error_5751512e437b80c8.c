/*
 * XREFs of ??0logic_error@std@@QEAA@PEBD@Z
 * Callers:
 *     ??0future_error@std@@QEAA@W4future_errc@1@@Z
 *     ??0overflow_error@std@@QEAA@PEBD@Z
 *     ??0underflow_error@std@@QEAA@PEBD@Z
 *     ??1?$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ
 *     ?schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z
 * Callees:
 *     ??0exception@std@@QEAA@QEBD@Z
 */

std::logic_error *__fastcall std::logic_error::logic_error(std::logic_error *this, const char *a2)
{
  std::exception::exception(this, a2);
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
