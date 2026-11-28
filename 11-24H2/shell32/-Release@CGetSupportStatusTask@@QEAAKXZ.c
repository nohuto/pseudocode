/*
 * XREFs of ?Release@CGetSupportStatusTask@@QEAAKXZ @ 0x1803849F0
 * Callers:
 *     ??1CManageLibraryDialog@@UEAA@XZ @ 0x1803834DC (--1CManageLibraryDialog@@UEAA@XZ.c)
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x180385620 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z.c)
 *     ?v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ @ 0x180385960 (-v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CGetSupportStatusTask@@AEAA@XZ @ 0x1803834AC (--1CGetSupportStatusTask@@AEAA@XZ.c)
 */

__int64 __fastcall CGetSupportStatusTask::Release(CGetSupportStatusTask *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CGetSupportStatusTask::~CGetSupportStatusTask(this);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
