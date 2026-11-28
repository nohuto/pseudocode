/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?CloseCryptProvider@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1802380D4
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?CloseCryptProvider@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18023806C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-CloseCryptProvider@wil.c)
 *     ??1Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802382D0 (--1Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?CloseCryptProvider@wilp@@YAXPEAX@Z @ 0x1802386AC (-CloseCryptProvider@wilp@@YAXPEAX@Z.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCryptProvider(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCryptProvider(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        wilp **a1,
        void *a2)
{
  wilp *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wilp::CloseCryptProvider(v2, a2);
}
