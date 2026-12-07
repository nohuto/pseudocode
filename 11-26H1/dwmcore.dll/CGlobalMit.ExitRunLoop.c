/*
 * XREFs of ?ExitRunLoop@CGlobalMit@@AEAAXXZ
 * Callers:
 *     ?OnResetEvent@CGlobalMit@@CAJPEAXK0@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CGlobalMit::ExitRunLoop(CGlobalMit *this)
{
  (*(void (__fastcall **)(struct IMessageSession *))(*(_QWORD *)CMit::s_pMessageSession + 240LL))(CMit::s_pMessageSession);
}
