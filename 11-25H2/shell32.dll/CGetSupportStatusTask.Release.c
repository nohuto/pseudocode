/*
 * XREFs of ?Release@CGetSupportStatusTask@@QEAAKXZ
 * Callers:
 *     ??1CManageLibraryDialog@@UEAA@XZ
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z
 *     ?v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ
 * Callees:
 *     ??1CGetSupportStatusTask@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
