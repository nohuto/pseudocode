/*
 * XREFs of ?Release@CConflictInterrupt@@UEAAKXZ @ 0x180338690
 * Callers:
 *     ?s_CreateInstance@CConflictInterrupt@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUIConflictOperationScheduler@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D9BAC (-s_CreateInstance@CConflictInterrupt@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@.c)
 *     ?Release@CConflictInterrupt@@W7EAAKXZ @ 0x1803386E0 (-Release@CConflictInterrupt@@W7EAAKXZ.c)
 *     ?Release@CConflictInterrupt@@WBA@EAAKXZ @ 0x1803386F0 (-Release@CConflictInterrupt@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CConflictInterrupt@@AEAA@XZ @ 0x1803362A8 (--1CConflictInterrupt@@AEAA@XZ.c)
 */

__int64 __fastcall CConflictInterrupt::Release(CConflictInterrupt *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CConflictInterrupt::~CConflictInterrupt(this);
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return v2;
}
