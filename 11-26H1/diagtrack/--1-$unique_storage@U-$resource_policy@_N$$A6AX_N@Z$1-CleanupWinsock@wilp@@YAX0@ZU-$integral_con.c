/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N_N$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18026BD90
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N_N$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18026BD30 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@_N$$A6AX_N@Z$1-CleanupWinsock@wilp@@YAX0@.c)
 *     ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18026BDAC (--1Agent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AgentManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180277610 (--1AgentManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?CleanupWinsock@wilp@@YAX_N@Z @ 0x18026C174 (-CleanupWinsock@wilp@@YAX_N@Z.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,bool,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,bool,0,std::nullptr_t>>(
        wilp *a1,
        bool a2)
{
  LOBYTE(a1) = *(_BYTE *)a1;
  if ( (_BYTE)a1 )
    wilp::CleanupWinsock(a1, a2);
}
