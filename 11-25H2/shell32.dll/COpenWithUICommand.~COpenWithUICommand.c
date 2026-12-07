/*
 * XREFs of ??1COpenWithUICommand@@UEAA@XZ
 * Callers:
 *     ??1COpenWithUICommandWithPackageFullName@@EEAA@XZ
 *     ??_GCOpenWithUICommand@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CSimpleUICommand@@MEAA@XZ
 */

void __fastcall COpenWithUICommand::~COpenWithUICommand(void **this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(this + 9);
  CSimpleUICommand::~CSimpleUICommand((CSimpleUICommand *)this);
}
