/*
 * XREFs of ??0exception@std@@QEAA@QEBD@Z
 * Callers:
 *     ??$checked_multiply@I@detail@bond@@YAIIE@Z
 *     ??0_System_error@std@@IEAA@Verror_code@1@@Z
 *     ??0logic_error@std@@QEAA@PEBD@Z
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ
 *     ?checked_add@detail@bond@@YAPEBDPEBDI@Z
 *     ?schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z
 * Callees:
 *     _o___std_exception_copy_0
 */

std::exception *__fastcall std::exception::exception(std::exception *this, const char *a2)
{
  const char *v4; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+28h] [rbp-10h]
  int v6; // [rsp+29h] [rbp-Fh]
  __int16 v7; // [rsp+2Dh] [rbp-Bh]
  char v8; // [rsp+2Fh] [rbp-9h]

  v4 = a2;
  v5 = 1;
  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  o___std_exception_copy_0((__int64)&v4, (__int64)this + 8);
  return this;
}
