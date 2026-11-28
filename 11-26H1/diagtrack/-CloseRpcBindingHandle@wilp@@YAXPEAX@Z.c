/*
 * XREFs of ?CloseRpcBindingHandle@wilp@@YAXPEAX@Z @ 0x180320D04
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?CloseRpcBindingHandle@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18031F1F4 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-CloseRpcBindingHandle@wilp@@YAX0@ZU-$i.c)
 *     ?Bind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ @ 0x180360798 (-Bind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wilp::CloseRpcBindingHandle(wilp *this, void *a2)
{
  RPC_BINDING_HANDLE Binding; // [rsp+30h] [rbp+8h] BYREF

  Binding = this;
  RpcBindingFree(&Binding);
}
