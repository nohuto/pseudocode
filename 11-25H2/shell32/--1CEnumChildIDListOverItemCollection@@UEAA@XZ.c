/*
 * XREFs of ??1CEnumChildIDListOverItemCollection@@UEAA@XZ @ 0x18012CE50
 * Callers:
 *     ??_GCEnumChildIDListOverItemCollection@@UEAAPEAXI@Z @ 0x18012CE10 (--_GCEnumChildIDListOverItemCollection@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall CEnumChildIDListOverItemCollection::~CEnumChildIDListOverItemCollection(
        CEnumChildIDListOverItemCollection *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 2);
  *(_QWORD *)this = &CEnumAny<IEnumIDList,_ITEMID_CHILD *>::`vftable';
}
