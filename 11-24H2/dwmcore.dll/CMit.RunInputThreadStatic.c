/*
 * XREFs of ?RunInputThreadStatic@CMit@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMit::RunInputThreadStatic(LPVOID lpThreadParameter)
{
  return (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)lpThreadParameter + 32LL))(lpThreadParameter);
}
