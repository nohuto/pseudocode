/*
 * XREFs of ?Release@CRecycleBinEnumMgr@@UEAAKXZ
 * Callers:
 *     ?EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z
 * Callees:
 *     ??1CRecycleBinEnumMgr@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CRecycleBinEnumMgr::Release(CRecycleBinEnumMgr *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CRecycleBinEnumMgr::~CRecycleBinEnumMgr(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
