/*
 * XREFs of ?callback@timespan_awaiter@impl@winrt@@CAXPEAX00@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall winrt::impl::timespan_awaiter::callback(
        PTP_CALLBACK_INSTANCE Instance,
        void (***Context)(void),
        PTP_TIMER Timer)
{
  (*Context[3])();
}
