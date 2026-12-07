/*
 * XREFs of ?Release@CAppListHelper@@QEAAKXZ
 * Callers:
 *     ??1CSimpleAppList@@UEAA@XZ
 *     ?InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SIMPLE_APPLIST_FLAGS@@@Z
 *     ?InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@DirectUI@@W4SIMPLE_APPLIST_FLAGS@@@Z
 *     ?s_InitializeList@CSimpleAppList@@CAKPEAX@Z
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z
 * Callees:
 *     ??1CAppListHelper@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CAppListHelper::Release(CAppListHelper *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CAppListHelper::~CAppListHelper(this);
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return v2;
}
