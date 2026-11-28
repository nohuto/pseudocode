/*
 * XREFs of ?CleanupWinsock@wilp@@YAX_N@Z @ 0x180223038
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N_N$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180222BD8 (--1-$unique_storage@U-$resource_policy@_N$$A6AX_N@Z$1-CleanupWinsock@wilp@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N_N$0A@$$T@details@wil@@@details@wil@@QEAAX_N@Z @ 0x180227314 (-reset@-$unique_storage@U-$resource_policy@_N$$A6AX_N@Z$1-CleanupWinsock@wilp@@YAX0@ZU-$integral.c)
 * Callees:
 *     <none>
 */

void __fastcall wilp::CleanupWinsock(wilp *this)
{
  if ( (_BYTE)this )
    WSACleanup();
}
