/*
 * XREFs of ??1CConflictInterrupt@@AEAA@XZ @ 0x18033D838
 * Callers:
 *     ?Release@CConflictInterrupt@@UEAAKXZ @ 0x18033FC20 (-Release@CConflictInterrupt@@UEAAKXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall CConflictInterrupt::~CConflictInterrupt(CConflictInterrupt *this)
{
  *(_QWORD *)this = &CConflictInterrupt::`vftable'{for `IConflictInterrupt'};
  *((_QWORD *)this + 1) = &CConflictInterrupt::`vftable'{for `IConflictInterruptFilter'};
  *((_QWORD *)this + 2) = &CConflictInterrupt::`vftable'{for `IConflictItemDataCallback'};
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 7);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 6);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 5);
}
