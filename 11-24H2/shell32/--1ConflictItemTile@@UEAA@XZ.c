/*
 * XREFs of ??1ConflictItemTile@@UEAA@XZ @ 0x1803B3810
 * Callers:
 *     ??_GConflictItemTile@@UEAAPEAXI@Z @ 0x1803B3CD0 (--_GConflictItemTile@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall ConflictItemTile::~ConflictItemTile(ConflictItemTile *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 28);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 27);
  DirectUI::AccessibleButton::~AccessibleButton(this);
}
