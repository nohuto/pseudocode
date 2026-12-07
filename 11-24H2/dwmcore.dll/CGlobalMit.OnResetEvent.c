/*
 * XREFs of ?OnResetEvent@CGlobalMit@@CAJPEAXK0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ExitRunLoop@CGlobalMit@@AEAAXXZ
 */

__int64 __fastcall CGlobalMit::OnResetEvent(CGlobalMit *a1, __int64 a2, void *a3)
{
  CGlobalMit::ExitRunLoop(a1);
  return 0LL;
}
