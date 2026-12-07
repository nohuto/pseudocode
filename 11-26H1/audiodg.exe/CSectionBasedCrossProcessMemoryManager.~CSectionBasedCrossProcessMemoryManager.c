/*
 * XREFs of ??1CSectionBasedCrossProcessMemoryManager@@UEAA@XZ
 * Callers:
 *     ??_ECSectionBasedCrossProcessMemoryManager@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 */

void __fastcall CSectionBasedCrossProcessMemoryManager::~CSectionBasedCrossProcessMemoryManager(void **this)
{
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(this + 5);
  *((_DWORD *)this + 3) = -1073741823;
}
