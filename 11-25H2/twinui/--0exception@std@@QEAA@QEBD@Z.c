/*
 * XREFs of ??0exception@std@@QEAA@QEBD@Z @ 0x1801EB240
 * Callers:
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x1801F5238 (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 *     ?schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z @ 0x1801F60E0 (-schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z.c)
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x180203180 (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ??0_System_error@std@@IEAA@Verror_code@1@@Z @ 0x18021DE14 (--0_System_error@std@@IEAA@Verror_code@1@@Z.c)
 *     ??$checked_multiply@I@detail@bond@@YAIIE@Z @ 0x18023E540 (--$checked_multiply@I@detail@bond@@YAIIE@Z.c)
 *     ?checked_add@detail@bond@@YAPEBDPEBDI@Z @ 0x180244A78 (-checked_add@detail@bond@@YAPEBDPEBDI@Z.c)
 * Callees:
 *     _o___std_exception_copy_0 @ 0x180111A86 (_o___std_exception_copy_0.c)
 */

std::exception *__fastcall std::exception::exception(std::exception *this, const char *const a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0();
  return this;
}
