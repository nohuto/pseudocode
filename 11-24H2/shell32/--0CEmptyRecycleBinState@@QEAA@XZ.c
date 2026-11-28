/*
 * XREFs of ??0CEmptyRecycleBinState@@QEAA@XZ @ 0x1803E07D4
 * Callers:
 *     CEmptyRecycleBinState_CreateInstance @ 0x1803E4E90 (CEmptyRecycleBinState_CreateInstance.c)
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
