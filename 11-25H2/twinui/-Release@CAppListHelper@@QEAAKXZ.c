/*
 * XREFs of ?Release@CAppListHelper@@QEAAKXZ @ 0x180253268
 * Callers:
 *     ??1CSimpleAppList@@UEAA@XZ @ 0x1802528F8 (--1CSimpleAppList@@UEAA@XZ.c)
 *     ?InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SIMPLE_APPLIST_FLAGS@@@Z @ 0x180252E1C (-InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SI.c)
 *     ?InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@DirectUI@@W4SIMPLE_APPLIST_FLAGS@@@Z @ 0x180252F28 (-InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@Dire.c)
 *     ?s_InitializeList@CSimpleAppList@@CAKPEAX@Z @ 0x180253F60 (-s_InitializeList@CSimpleAppList@@CAKPEAX@Z.c)
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z @ 0x1802541A0 (-s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAppListHelper@@AEAA@XZ @ 0x1802528BC (--1CAppListHelper@@AEAA@XZ.c)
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
