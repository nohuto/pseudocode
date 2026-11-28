/*
 * XREFs of __tailMerge_rpcrt4_dll @ 0x18020297B
 * Callers:
 *     __imp_load_UuidCreate @ 0x1802029FA (__imp_load_UuidCreate.c)
 *     __imp_load_RpcBindingFree @ 0x180202D71 (__imp_load_RpcBindingFree.c)
 *     __imp_load_RpcStringFreeW @ 0x180202D83 (__imp_load_RpcStringFreeW.c)
 *     __imp_load_RpcBindingFromStringBindingW @ 0x180202D95 (__imp_load_RpcBindingFromStringBindingW.c)
 *     __imp_load_RpcStringBindingComposeW @ 0x180202DA7 (__imp_load_RpcStringBindingComposeW.c)
 *     __imp_load_RpcRevertToSelf @ 0x180202E62 (__imp_load_RpcRevertToSelf.c)
 *     __imp_load_RpcImpersonateClient @ 0x180202E74 (__imp_load_RpcImpersonateClient.c)
 *     __imp_load_I_RpcBindingInqLocalClientPID @ 0x180202E86 (__imp_load_I_RpcBindingInqLocalClientPID.c)
 *     __imp_load_NdrServerCallAll @ 0x1802032FC (__imp_load_NdrServerCallAll.c)
 *     __imp_load_NdrServerCall2 @ 0x18020331C (__imp_load_NdrServerCall2.c)
 *     __imp_load_RpcExceptionFilter @ 0x180203571 (__imp_load_RpcExceptionFilter.c)
 *     __imp_load_NdrClientCall3 @ 0x180203583 (__imp_load_NdrClientCall3.c)
 *     __imp_load_RpcServerUseProtseqW @ 0x1802035B9 (__imp_load_RpcServerUseProtseqW.c)
 *     __imp_load_RpcServerUnregisterIfEx @ 0x1802035CB (__imp_load_RpcServerUnregisterIfEx.c)
 *     __imp_load_RpcServerRegisterIf3 @ 0x1802035DD (__imp_load_RpcServerRegisterIf3.c)
 *     __imp_load_RpcServerInqBindings @ 0x1802035EF (__imp_load_RpcServerInqBindings.c)
 *     __imp_load_RpcEpRegisterW @ 0x180203601 (__imp_load_RpcEpRegisterW.c)
 *     __imp_load_RpcEpUnregister @ 0x180203613 (__imp_load_RpcEpUnregister.c)
 *     __imp_load_RpcServerInqCallAttributesW @ 0x1802036B0 (__imp_load_RpcServerInqCallAttributesW.c)
 *     __imp_load_RpcBindingVectorFree @ 0x1802036C2 (__imp_load_RpcBindingVectorFree.c)
 *     __imp_load_UuidFromStringW @ 0x1802293B7 (__imp_load_UuidFromStringW.c)
 *     __imp_load_RpcBindingCreateW @ 0x180229466 (__imp_load_RpcBindingCreateW.c)
 *     __imp_load_RpcBindingBind @ 0x180229478 (__imp_load_RpcBindingBind.c)
 *     __imp_load_RpcBindingUnbind @ 0x18022948A (__imp_load_RpcBindingUnbind.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18019DFD0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_rpcrt4_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_rpcrt4_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
