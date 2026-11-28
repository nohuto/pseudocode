/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?LsaDeregisterLogonProcess@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x140094BE4
 * Callers:
 *     ?ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z @ 0x140094D58 (-ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long LsaDeregisterLogonProcess(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long LsaDeregisterLogonProcess(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        void **a1)
{
  void *v1; // rcx
  NTSTATUS result; // eax

  v1 = *a1;
  if ( v1 )
    return LsaDeregisterLogonProcess(v1);
  return result;
}
