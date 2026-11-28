/*
 * XREFs of ??1CCommandStoreShimBase@@UEAA@XZ @ 0x180118A10
 * Callers:
 *     ??_ECCommandStoreShimOverIContextMenuCB@@UEAAPEAXI@Z @ 0x180118910 (--_ECCommandStoreShimOverIContextMenuCB@@UEAAPEAXI@Z.c)
 *     ??_GCCommandStoreShimOverCommandFolder@@UEAAPEAXI@Z @ 0x180118950 (--_GCCommandStoreShimOverCommandFolder@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall CCommandStoreShimBase::~CCommandStoreShimBase(CCommandStoreShimBase *this)
{
  CoTaskMemFree(*((LPVOID *)this + 13));
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 8);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
