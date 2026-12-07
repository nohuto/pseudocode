/*
 * XREFs of ??1CFilePropSheetPage@@MEAA@XZ
 * Callers:
 *     ??_ECFilePropSheetPage@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Release@CFolderContentsInfo@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CFilePropSheetPage::~CFilePropSheetPage(CFilePropSheetPage *this)
{
  __int64 v2; // rcx
  CFolderContentsInfo *v3; // rcx

  *(_QWORD *)this = &CFilePropSheetPage::`vftable';
  v2 = *((_QWORD *)this + 173);
  *((_QWORD *)this + 173) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = (CFolderContentsInfo *)*((_QWORD *)this + 161);
  *((_QWORD *)this + 161) = 0LL;
  if ( v3 )
  {
    CFolderContentsInfo::Release(v3);
  }
  CloseHandle(*((HANDLE *)this + 172));
  ILFree(*((LPITEMIDLIST *)this + 4));
  ILFree(*((LPITEMIDLIST *)this + 179));
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 182);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)this + 175);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)this + 3);
}
