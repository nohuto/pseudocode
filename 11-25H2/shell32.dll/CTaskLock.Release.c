/*
 * XREFs of ?Release@CTaskLock@@QEAAJXZ
 * Callers:
 *     ??1CMNEnumTask@@EEAA@XZ
 *     ??1CSFToolbar@@MEAA@XZ
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z
 *     ?CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTaskLock::Release(CTaskLock *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 26);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CTaskLock *, __int64))(*(_QWORD *)this + 16LL))(this, 1LL);
  }
  return v1;
}
