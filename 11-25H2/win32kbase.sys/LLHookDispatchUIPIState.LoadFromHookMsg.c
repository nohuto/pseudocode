/*
 * XREFs of ?LoadFromHookMsg@LLHookDispatchUIPIState@@QEAAXPEBUHOOKMSGSTRUCT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall LLHookDispatchUIPIState::LoadFromHookMsg(LLHookDispatchUIPIState *this, const struct HOOKMSGSTRUCT *a2)
{
  *(_QWORD *)this = *((_QWORD *)a2 + 4);
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 10);
  *(_QWORD *)((char *)this + 12) = *(_QWORD *)((char *)a2 + 44);
  *((_DWORD *)this + 5) = *((_DWORD *)a2 + 13);
}
