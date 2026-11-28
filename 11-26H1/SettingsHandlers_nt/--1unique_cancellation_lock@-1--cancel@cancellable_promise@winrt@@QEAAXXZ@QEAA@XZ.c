/*
 * XREFs of ??1unique_cancellation_lock@?1??cancel@cancellable_promise@winrt@@QEAAXXZ@QEAA@XZ @ 0x1800DD2BC
 * Callers:
 *     _winrt::cancellable_promise::cancel_::_1_::dtor$0 @ 0x18027DD49 (_winrt--cancellable_promise--cancel_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall `winrt::cancellable_promise::cancel'::`2'::unique_cancellation_lock::~unique_cancellation_lock(
        _QWORD *a1)
{
  return std::_Atomic_storage<void (*)(void *),8>::store(*a1, 0LL);
}
