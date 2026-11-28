/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_58d88cb91f7bdec495ee6becd6246899___::_CTaskWrapper__lambda_58d88cb91f7bdec495ee6becd6246899___ @ 0x1802DA7F0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_58d88cb91f7bdec495ee6becd6246899___::_scalar_deleting_destructor_ @ 0x1802DC5C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_58d88cb91f7bdec495ee6becd6246899___--_scala.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_58d88cb91f7bdec495ee6becd6246899___::_CTaskWrapper__lambda_58d88cb91f7bdec495ee6becd6246899___(
        __int64 a1)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
}
