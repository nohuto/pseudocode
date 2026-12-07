/*
 * XREFs of ??0CRecycleBinEnumMgr@@QEAA@PEAVCRecycleBinManager@@K@Z
 * Callers:
 *     ?EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z
 * Callees:
 *     <none>
 */

CRecycleBinEnumMgr *__fastcall CRecycleBinEnumMgr::CRecycleBinEnumMgr(
        CRecycleBinEnumMgr *this,
        struct CRecycleBinManager *a2,
        int a3)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CRecycleBinEnumMgr::`vftable';
  *((_QWORD *)this + 2) = a2;
  *((_DWORD *)this + 6) = a3;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 4);
  *((_QWORD *)this + 4) = 0LL;
  return this;
}
