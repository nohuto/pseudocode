/*
 * XREFs of ?CloseRpcBindingHandle@wilp@@YAXPEAX@Z @ 0x180303460
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?CloseRpcBindingHandle@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18030195C (--1-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-CloseRpcBindingHandle@wilp@@YAX0@ZU-$i.c)
 *     ?Bind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ @ 0x18034F6B4 (-Bind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wilp::CloseRpcBindingHandle(wilp *this, void *a2)
{
  RPC_BINDING_HANDLE Binding; // [rsp+30h] [rbp+8h] BYREF

  Binding = this;
  RpcBindingFree(&Binding);
}
