/*
 * XREFs of ?CloseRpcBindingHandle@wilp@@YAXPEAX@Z @ 0x180301D80
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?CloseRpcBindingHandle@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18030027C (--1-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-CloseRpcBindingHandle@wilp@@YAX0@ZU-$i.c)
 *     ?Bind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ @ 0x18034DFD4 (-Bind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wilp::CloseRpcBindingHandle(wilp *this, void *a2)
{
  RPC_BINDING_HANDLE Binding; // [rsp+30h] [rbp+8h] BYREF

  Binding = this;
  RpcBindingFree(&Binding);
}
