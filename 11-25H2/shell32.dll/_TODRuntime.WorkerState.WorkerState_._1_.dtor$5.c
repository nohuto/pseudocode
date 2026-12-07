/*
 * XREFs of _TODRuntime::WorkerState::WorkerState_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@QEAA@XZ
 */

__int64 __fastcall TODRuntime::WorkerState::WorkerState_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return std::unique_ptr<ITODScheduler>::~unique_ptr<ITODScheduler>((__int64 (__fastcall ****)(_QWORD, __int64))(*(_QWORD *)(a2 + 80) + 64LL));
}
