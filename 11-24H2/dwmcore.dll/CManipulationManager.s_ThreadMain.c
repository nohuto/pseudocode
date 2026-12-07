/*
 * XREFs of ?s_ThreadMain@CManipulationManager@@KAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CManipulationManager::s_ThreadMain(LPVOID lpThreadParameter)
{
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)lpThreadParameter + 64LL))(lpThreadParameter);
  return 0LL;
}
