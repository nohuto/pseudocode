/*
 * XREFs of ??1CLibraryPropHandler@@EEAA@XZ @ 0x1805287C4
 * Callers:
 *     ??_ECLibraryPropHandler@@EEAAPEAXI@Z @ 0x1805288F0 (--_ECLibraryPropHandler@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall CLibraryPropHandler::~CLibraryPropHandler(CLibraryPropHandler *this)
{
  *(_QWORD *)this = &CLibraryPropHandler::`vftable'{for `ICommDlgBrowser'};
  *((_QWORD *)this + 1) = &CLibraryPropHandler::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CLibraryPropHandler::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 3) = &CLibraryPropHandler::`vftable'{for `CSaveLocationPropertyBag'};
  *((_QWORD *)this + 49) = &CLibraryPropHandler::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 50) = &CLibraryPropHandler::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 51) = &CLibraryPropHandler::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 52) = &CLibraryPropHandler::`vftable'{for `INamespaceWalkCB2'};
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 126);
  CManageLibraryLocationBase::~CManageLibraryLocationBase(this);
}
