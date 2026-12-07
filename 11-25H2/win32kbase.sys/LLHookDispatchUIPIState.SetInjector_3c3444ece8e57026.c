/*
 * XREFs of ?SetInjector@LLHookDispatchUIPIState@@QEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall LLHookDispatchUIPIState::SetInjector(LLHookDispatchUIPIState *this)
{
  __int64 v2; // rax

  v2 = *((_QWORD *)PtiCurrent() + 58);
  *(_QWORD *)this = *(_QWORD *)(v2 + 296);
  *((_DWORD *)this + 2) = *(_DWORD *)(v2 + 304);
}
