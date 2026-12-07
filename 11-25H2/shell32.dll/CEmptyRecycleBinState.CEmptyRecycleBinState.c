/*
 * XREFs of ??0CEmptyRecycleBinState@@QEAA@XZ
 * Callers:
 *     CEmptyRecycleBinState_CreateInstance
 * Callees:
 *     <none>
 */

CEmptyRecycleBinState *__fastcall CEmptyRecycleBinState::CEmptyRecycleBinState(CEmptyRecycleBinState *this)
{
  CEmptyRecycleBinState *result; // rax

  *((_DWORD *)this + 3) = -1;
  *(_QWORD *)this = &CEmptyRecycleBinState::`vftable';
  result = this;
  *((_DWORD *)this + 2) = 1;
  return result;
}
