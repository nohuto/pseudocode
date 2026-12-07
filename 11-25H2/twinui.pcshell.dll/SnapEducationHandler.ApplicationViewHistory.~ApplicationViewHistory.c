/*
 * XREFs of ??1ApplicationViewHistory@SnapEducationHandler@@QEAA@XZ
 * Callers:
 *     _SnapEducationHandler::WindowFocusChanged_::_1_::dtor$2
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Tidy@?$deque@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@V?$allocator@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@@3@@std@@AEAAXXZ
 */

void __fastcall SnapEducationHandler::ApplicationViewHistory::~ApplicationViewHistory(
        SnapEducationHandler::ApplicationViewHistory *this)
{
  void **v1; // rbx
  void *v2; // rcx

  v1 = (void **)((char *)this + 16);
  std::deque<std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>>>::_Tidy((_QWORD *)this + 2);
  v2 = *v1;
  *v1 = 0LL;
  operator delete(v2, (const struct std::nothrow_t *)0x10);
}
