/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?CloseStateContainer@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180142FBC
 * Callers:
 *     _lambda_e73b05ba5ad3e182393fc6292e431afe_::operator() @ 0x18014336C (_lambda_e73b05ba5ad3e182393fc6292e431afe_--operator().c)
 * Callees:
 *     CloseStateContainer @ 0x1800E6E80 (CloseStateContainer.c)
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseStateContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseStateContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        unsigned __int16 **a1)
{
  unsigned __int16 *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return CloseStateContainer(v1);
  return result;
}
