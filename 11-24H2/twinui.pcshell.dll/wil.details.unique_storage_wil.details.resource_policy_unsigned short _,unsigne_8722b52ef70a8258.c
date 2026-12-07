/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAGP6AKPEAX@Z$1?NetApiBufferFree@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 * Callers:
 *     _anonymous_namespace_::IsEnterpriseOrProManagedDevice
 * Callees:
 *     <none>
 */

DWORD __fastcall wil::details::unique_storage<wil::details::resource_policy<unsigned short *,unsigned long (*)(void *),&unsigned long NetApiBufferFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,unsigned long (*)(void *),&unsigned long NetApiBufferFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(
        void **a1)
{
  void *v1; // rcx
  DWORD result; // eax

  v1 = *a1;
  if ( v1 )
  {
    return NetApiBufferFree(v1);
  }
  return result;
}
