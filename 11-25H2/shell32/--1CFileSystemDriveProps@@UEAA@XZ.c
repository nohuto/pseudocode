/*
 * XREFs of ??1CFileSystemDriveProps@@UEAA@XZ @ 0x18030F510
 * Callers:
 *     ??_GCFileSystemDriveProps@@UEAAPEAXI@Z @ 0x18030F7C0 (--_GCFileSystemDriveProps@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180230350 (--1-$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall CFileSystemDriveProps::~CFileSystemDriveProps(CFileSystemDriveProps *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 4);
  wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::~com_ptr_t<CMountPoint,wil::err_returncode_policy>((CMountPoint **)this + 3);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)this + 1);
}
