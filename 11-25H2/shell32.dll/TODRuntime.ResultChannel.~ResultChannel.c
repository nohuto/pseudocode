/*
 * XREFs of ??1ResultChannel@TODRuntime@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@UResultChannel@TODRuntime@@@std@@EEAAXXZ
 * Callees:
 *     ??1?$_Optional_destruct_base@UScheduleResult@TODRuntime@@$0A@@std@@QEAA@XZ
 */

void __fastcall TODRuntime::ResultChannel::~ResultChannel(_RTL_CRITICAL_SECTION *this)
{
  std::_Optional_destruct_base<TODRuntime::ScheduleResult,0>::~_Optional_destruct_base<TODRuntime::ScheduleResult,0>((__int64)&this[2].LockCount);
  DeleteCriticalSection(this);
}
