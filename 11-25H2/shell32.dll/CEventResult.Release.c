/*
 * XREFs of ?Release@CEventResult@@QEAAKXZ
 * Callers:
 *     ??1CManageLibraryTaskBase@@MEAA@XZ
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z
 * Callees:
 *     ??1CEventResult@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
