/*
 * XREFs of ??1Guard@RegularHookDispatchUIPIState@@QEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall RegularHookDispatchUIPIState::Guard::~Guard(RegularHookDispatchUIPIState::Guard *this)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)this;
  *(_QWORD *)v1 = *((_QWORD *)this + 1);
  *(_DWORD *)(v1 + 8) = *((_DWORD *)this + 4);
}
