/*
 * XREFs of ?Release@CTaskLock@@QEAAJXZ @ 0x180582C24
 * Callers:
 *     ??1CSFToolbar@@MEAA@XZ @ 0x1805815F8 (--1CSFToolbar@@MEAA@XZ.c)
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x180583E40 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x1805884BC (--1CMNEnumTask@@EEAA@XZ.c)
 *     ?CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z @ 0x180588924 (-CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTaskLock::Release(CTaskLock *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 26);
  if ( !v1 && this )
    (*(void (__fastcall **)(CTaskLock *, __int64))(*(_QWORD *)this + 16LL))(this, 1LL);
  return v1;
}
