/*
 * XREFs of ??1SetLockScreenHotspotsService@Actions@CreativeFramework@@UEAA@XZ
 * Callers:
 *     ??_GSetLockScreenHotspotsService@Actions@CreativeFramework@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 */

void __fastcall CreativeFramework::Actions::SetLockScreenHotspotsService::~SetLockScreenHotspotsService(
        CreativeFramework::Actions::SetLockScreenHotspotsService *this)
{
  std::wstring::_Tidy((const void **)this + 11, 1, 0LL);
  std::wstring::_Tidy((const void **)this + 7, 1, 0LL);
  std::wstring::_Tidy((const void **)this + 3, 1, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)this + 2);
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)this + 1);
  *(_QWORD *)this = &CreativeFramework::Actions::IActionService::`vftable';
}
