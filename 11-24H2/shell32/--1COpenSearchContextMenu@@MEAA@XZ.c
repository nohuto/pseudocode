/*
 * XREFs of ??1COpenSearchContextMenu@@MEAA@XZ @ 0x1805155A0
 * Callers:
 *     ??_ECOpenSearchContextMenu@@MEAAPEAXI@Z @ 0x180515640 (--_ECOpenSearchContextMenu@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall COpenSearchContextMenu::~COpenSearchContextMenu(COpenSearchContextMenu *this)
{
  *(_QWORD *)this = &COpenSearchContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &COpenSearchContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &COpenSearchContextMenu::`vftable'{for `CObjectWithSite'};
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)this + 9);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 8);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 7);
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
}
