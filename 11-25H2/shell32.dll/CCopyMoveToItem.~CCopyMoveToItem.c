/*
 * XREFs of ??1CCopyMoveToItem@@UEAA@XZ
 * Callers:
 *     ??_ECCopyMoveToItem@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCopyMoveToItem::~CCopyMoveToItem(CCopyMoveToItem *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 4);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((IUnknown *)this + 1);
}
