/*
 * XREFs of ?Release@CEventResult@@QEAAKXZ @ 0x1801B0908
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18009D36C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z @ 0x1801C82F4 (-CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z.c)
 *     ??1CManageLibraryTaskBase@@MEAA@XZ @ 0x180524110 (--1CManageLibraryTaskBase@@MEAA@XZ.c)
 * Callees:
 *     ??1CEventResult@@QEAA@XZ @ 0x1801B0950 (--1CEventResult@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
