/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?FreeDesktopAppXActivationInfo@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801245F8
 * Callers:
 *     ??1ExtendedPackagedAppContext@@QEAA@XZ @ 0x1800049B0 (--1ExtendedPackagedAppContext@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void FreeDesktopAppXActivationInfo(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void FreeDesktopAppXActivationInfo(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return FreeDesktopAppXActivationInfo();
  return result;
}
