/*
 * XREFs of ?callback@timespan_awaiter@impl@winrt@@CAXPEAX00@Z @ 0x18045C3A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall winrt::impl::timespan_awaiter::callback(PTP_CALLBACK_INSTANCE a1, void (***a2)(void), PTP_TIMER a3)
{
  (*a2[3])();
}
