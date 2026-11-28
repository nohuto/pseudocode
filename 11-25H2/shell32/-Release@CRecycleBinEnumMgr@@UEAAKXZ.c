/*
 * XREFs of ?Release@CRecycleBinEnumMgr@@UEAAKXZ @ 0x18022B6E0
 * Callers:
 *     ?EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x180126570 (-EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRecycleBinEnumMgr@@AEAA@XZ @ 0x1803A9714 (--1CRecycleBinEnumMgr@@AEAA@XZ.c)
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
