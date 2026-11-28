/*
 * XREFs of ??0CRecycleBinEnumMgr@@QEAA@PEAVCRecycleBinManager@@K@Z @ 0x1803A1894
 * Callers:
 *     ?EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x18012CD70 (-EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z.c)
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
