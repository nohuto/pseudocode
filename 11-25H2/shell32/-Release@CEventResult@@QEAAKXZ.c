/*
 * XREFs of ?Release@CEventResult@@QEAAKXZ @ 0x1801AA608
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x180011EDC (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z @ 0x1801C20F4 (-CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z.c)
 *     ??1CManageLibraryTaskBase@@MEAA@XZ @ 0x1805346D0 (--1CManageLibraryTaskBase@@MEAA@XZ.c)
 * Callees:
 *     ??1CEventResult@@QEAA@XZ @ 0x1801AA650 (--1CEventResult@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CEventResult::Release(CEventResult *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CEventResult::~CEventResult(this);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
