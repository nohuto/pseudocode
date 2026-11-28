/*
 * XREFs of ??1CreateObjectTaskDelegate@@UEAA@XZ @ 0x18034F5A8
 * Callers:
 *     ??_ECreateObjectTaskDelegate@@UEAAPEAXI@Z @ 0x18034F690 (--_ECreateObjectTaskDelegate@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall CreateObjectTaskDelegate::~CreateObjectTaskDelegate(CreateObjectTaskDelegate *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
