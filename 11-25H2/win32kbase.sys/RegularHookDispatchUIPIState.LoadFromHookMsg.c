/*
 * XREFs of ?LoadFromHookMsg@RegularHookDispatchUIPIState@@QEAAXPEBUHOOKMSGSTRUCT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall RegularHookDispatchUIPIState::LoadFromHookMsg(
        RegularHookDispatchUIPIState *this,
        const struct HOOKMSGSTRUCT *a2)
{
  *(_QWORD *)this = *(_QWORD *)((char *)a2 + 44);
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 13);
}
