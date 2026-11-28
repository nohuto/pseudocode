/*
 * XREFs of _TODRuntime::WorkerState::WorkerState_::_1_::dtor$5 @ 0x18060C6DB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TODRuntime::WorkerState::WorkerState_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return std::unique_ptr<ITODScheduler>::~unique_ptr<ITODScheduler>((_QWORD *)(*(_QWORD *)(a2 + 80) + 64LL));
}
