/*
 * XREFs of ?Release@CEmptyRecycleBinState@@UEAAKXZ @ 0x1803EA9B0
 * Callers:
 *     CEmptyRecycleBinState_CreateInstance @ 0x1803ED2B0 (CEmptyRecycleBinState_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CEmptyRecycleBinState::Release(CEmptyRecycleBinState *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CEmptyRecycleBinState::`vftable';
    operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return v1;
}
