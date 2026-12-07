/*
 * XREFs of ??1ConflictItemTile@@UEAA@XZ
 * Callers:
 *     ??_GConflictItemTile@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall ConflictItemTile::~ConflictItemTile(ConflictItemTile *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 28);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 27);
  DirectUI::AccessibleButton::~AccessibleButton(this);
}
